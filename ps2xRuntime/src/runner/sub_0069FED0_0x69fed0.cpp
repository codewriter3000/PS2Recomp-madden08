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

// Function: sub_0069FED0
// Address: 0x69fed0 - 0x6a0008
void sub_0069FED0_0x69fed0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0069FED0_0x69fed0");
#endif

    switch (ctx->pc) {
        case 0x69ff08u: goto label_69ff08;
        case 0x69ff14u: goto label_69ff14;
        case 0x69ff30u: goto label_69ff30;
        case 0x69ff3cu: goto label_69ff3c;
        case 0x69ff58u: goto label_69ff58;
        case 0x69ff60u: goto label_69ff60;
        case 0x69ff8cu: goto label_69ff8c;
        case 0x69ff9cu: goto label_69ff9c;
        case 0x69ffc8u: goto label_69ffc8;
        case 0x69ffdcu: goto label_69ffdc;
        default: break;
    }

    ctx->pc = 0x69fed0u;

    // 0x69fed0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x69fed0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x69fed4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x69fed4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x69fed8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x69fed8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x69fedc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x69fedcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69fee0: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x69fee0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x69fee4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x69fee4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69fee8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x69fee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x69feec: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x69feecu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69fef0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x69fef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x69fef4: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x69fef4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x69fef8: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x69fef8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x69fefc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x69fefcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x69ff00: 0xc1f29d6  jal         func_7CA758
    ctx->pc = 0x69FF00u;
    SET_GPR_U32(ctx, 31, 0x69FF08u);
    ctx->pc = 0x69FF04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69FF00u;
    // 0x69ff04: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA758u, 0x69FF00u, 0x69FF08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69FF08u;
label_69ff08:
    // 0x69ff08: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x69ff08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69ff0c: 0xc1f32a8  jal         func_7CCAA0
    ctx->pc = 0x69FF0Cu;
    SET_GPR_U32(ctx, 31, 0x69FF14u);
    ctx->pc = 0x69FF10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69FF0Cu;
    // 0x69ff10: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CCAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CCAA0u, 0x69FF0Cu, 0x69FF14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69FF14u;
label_69ff14:
    // 0x69ff14: 0x202802b  sltu        $s0, $s0, $v0
    ctx->pc = 0x69ff14u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x69ff18: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x69FF18u;
    {
        const bool branch_taken_0x69ff18 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x69FF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69FF18u;
        // 0x69ff1c: 0x24020013  addiu       $v0, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69ff18) {
            ctx->pc = 0x69FF28u;
            goto label_69ff28;
        }
    }
    ctx->pc = 0x69FF20u;
    // 0x69ff20: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x69ff20u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69ff24: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x69ff24u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_69ff28:
    // 0x69ff28: 0xc1f29d2  jal         func_7CA748
    ctx->pc = 0x69FF28u;
    SET_GPR_U32(ctx, 31, 0x69FF30u);
    ctx->pc = 0x7CA748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA748u, 0x69FF28u, 0x69FF30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69FF30u;
label_69ff30:
    // 0x69ff30: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x69ff30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69ff34: 0xc1c1fb2  jal         func_707EC8
    ctx->pc = 0x69FF34u;
    SET_GPR_U32(ctx, 31, 0x69FF3Cu);
    ctx->pc = 0x69FF38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69FF34u;
    // 0x69ff38: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x707EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x707EC8u, 0x69FF34u, 0x69FF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69FF3Cu;
label_69ff3c:
    // 0x69ff3c: 0x202802b  sltu        $s0, $s0, $v0
    ctx->pc = 0x69ff3cu;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x69ff40: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x69FF40u;
    {
        const bool branch_taken_0x69ff40 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x69FF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69FF40u;
        // 0x69ff44: 0x24020040  addiu       $v0, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69ff40) {
            ctx->pc = 0x69FF50u;
            goto label_69ff50;
        }
    }
    ctx->pc = 0x69FF48u;
    // 0x69ff48: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x69ff48u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69ff4c: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x69ff4cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_69ff50:
    // 0x69ff50: 0x12600022  beqz        $s3, . + 4 + (0x22 << 2)
    ctx->pc = 0x69FF50u;
    {
        const bool branch_taken_0x69ff50 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x69FF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69FF50u;
        // 0x69ff54: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69ff50) {
            ctx->pc = 0x69FFDCu;
            goto label_69ffdc;
        }
    }
    ctx->pc = 0x69FF58u;
label_69ff58:
    // 0x69ff58: 0xc1f2acc  jal         func_7CAB30
    ctx->pc = 0x69FF58u;
    SET_GPR_U32(ctx, 31, 0x69FF60u);
    ctx->pc = 0x69FF5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69FF58u;
    // 0x69ff5c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAB30u, 0x69FF58u, 0x69FF60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69FF60u;
label_69ff60:
    // 0x69ff60: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x69ff60u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x69ff64: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x69FF64u;
    {
        const bool branch_taken_0x69ff64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x69FF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69FF64u;
        // 0x69ff68: 0x102400  sll         $a0, $s0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69ff64) {
            ctx->pc = 0x69FF94u;
            goto label_69ff94;
        }
    }
    ctx->pc = 0x69FF6Cu;
    // 0x69ff6c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x69ff6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69ff70: 0x42403  sra         $a0, $a0, 16
    ctx->pc = 0x69ff70u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 16));
    // 0x69ff74: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x69ff74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69ff78: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x69ff78u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69ff7c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x69ff7cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69ff80: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x69ff80u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69ff84: 0xc1f2ade  jal         func_7CAB78
    ctx->pc = 0x69FF84u;
    SET_GPR_U32(ctx, 31, 0x69FF8Cu);
    ctx->pc = 0x69FF88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69FF84u;
    // 0x69ff88: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAB78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAB78u, 0x69FF84u, 0x69FF8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69FF8Cu;
label_69ff8c:
    // 0x69ff8c: 0x5440fff2  bnel        $v0, $zero, . + 4 + (-0xE << 2)
    ctx->pc = 0x69FF8Cu;
    {
        const bool branch_taken_0x69ff8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x69ff8c) {
            ctx->pc = 0x69FF90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x69FF8Cu;
            // 0x69ff90: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x69FF58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_69ff58;
        }
    }
    ctx->pc = 0x69FF94u;
label_69ff94:
    // 0x69ff94: 0xc1f2acc  jal         func_7CAB30
    ctx->pc = 0x69FF94u;
    SET_GPR_U32(ctx, 31, 0x69FF9Cu);
    ctx->pc = 0x69FF98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69FF94u;
    // 0x69ff98: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAB30u, 0x69FF94u, 0x69FF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69FF9Cu;
label_69ff9c:
    // 0x69ff9c: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x69ff9cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x69ffa0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x69FFA0u;
    {
        const bool branch_taken_0x69ffa0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x69FFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69FFA0u;
        // 0x69ffa4: 0x24020013  addiu       $v0, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69ffa0) {
            ctx->pc = 0x69FFB0u;
            goto label_69ffb0;
        }
    }
    ctx->pc = 0x69FFA8u;
    // 0x69ffa8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x69FFA8u;
    {
        const bool branch_taken_0x69ffa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69FFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69FFA8u;
        // 0x69ffac: 0x200a82d  daddu       $s5, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69ffa8) {
            ctx->pc = 0x69FFB8u;
            goto label_69ffb8;
        }
    }
    ctx->pc = 0x69FFB0u;
label_69ffb0:
    // 0x69ffb0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x69ffb0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69ffb4: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x69ffb4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_69ffb8:
    // 0x69ffb8: 0x12600009  beqz        $s3, . + 4 + (0x9 << 2)
    ctx->pc = 0x69FFB8u;
    {
        const bool branch_taken_0x69ffb8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x69FFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69FFB8u;
        // 0x69ffbc: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69ffb8) {
            ctx->pc = 0x69FFE0u;
            goto label_69ffe0;
        }
    }
    ctx->pc = 0x69FFC0u;
    // 0x69ffc0: 0xc1f29d0  jal         func_7CA740
    ctx->pc = 0x69FFC0u;
    SET_GPR_U32(ctx, 31, 0x69FFC8u);
    ctx->pc = 0x7CA740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA740u, 0x69FFC0u, 0x69FFC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69FFC8u;
label_69ffc8:
    // 0x69ffc8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x69ffc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69ffcc: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x69ffccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69ffd0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x69ffd0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69ffd4: 0xc1c239e  jal         func_708E78
    ctx->pc = 0x69FFD4u;
    SET_GPR_U32(ctx, 31, 0x69FFDCu);
    ctx->pc = 0x69FFD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69FFD4u;
    // 0x69ffd8: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708E78u, 0x69FFD4u, 0x69FFDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69FFDCu;
label_69ffdc:
    // 0x69ffdc: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x69ffdcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_69ffe0:
    // 0x69ffe0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x69ffe0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x69ffe4: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x69ffe4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x69ffe8: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x69ffe8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x69ffec: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x69ffecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x69fff0: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x69fff0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x69fff4: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x69fff4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x69fff8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x69fff8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x69fffc: 0x3e00008  jr          $ra
    ctx->pc = 0x69FFFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A0000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69FFFCu;
        // 0x6a0000: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69FFFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A0004u;
    // 0x6a0004: 0x0  nop
    ctx->pc = 0x6a0004u;
    // NOP
}
