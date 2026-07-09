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

// Function: FUN_007c4fe8
// Address: 0x7c4fe8 - 0x7c50a8
void FUN_007c4fe8_0x7c4fe8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007c4fe8_0x7c4fe8");
#endif

    switch (ctx->pc) {
        case 0x7c5010u: goto label_7c5010;
        case 0x7c5060u: goto label_7c5060;
        default: break;
    }

    ctx->pc = 0x7c4fe8u;

    // 0x7c4fe8: 0x8f821c7c  lw          $v0, 0x1C7C($gp)
    ctx->pc = 0x7c4fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7292)));
    // 0x7c4fec: 0x2447ffff  addiu       $a3, $v0, -0x1
    ctx->pc = 0x7c4fecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x7c4ff0: 0x4e0002b  bltz        $a3, . + 4 + (0x2B << 2)
    ctx->pc = 0x7C4FF0u;
    {
        const bool branch_taken_0x7c4ff0 = (GPR_S32(ctx, 7) < 0);
        ctx->pc = 0x7C4FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C4FF0u;
        // 0x7c4ff4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c4ff0) {
            ctx->pc = 0x7C50A0u;
            goto label_7c50a0;
        }
    }
    ctx->pc = 0x7C4FF8u;
    // 0x7c4ff8: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7c4ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7c4ffc: 0x24498608  addiu       $t1, $v0, -0x79F8
    ctx->pc = 0x7c4ffcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936072));
    // 0x7c5000: 0x252a0004  addiu       $t2, $t1, 0x4
    ctx->pc = 0x7c5000u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
    // 0x7c5004: 0x252b000c  addiu       $t3, $t1, 0xC
    ctx->pc = 0x7c5004u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 9), 12));
    // 0x7c5008: 0x1071021  addu        $v0, $t0, $a3
    ctx->pc = 0x7c5008u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    // 0x7c500c: 0x0  nop
    ctx->pc = 0x7c500cu;
    // NOP
label_7c5010:
    // 0x7c5010: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x7c5010u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x7c5014: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7c5014u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7c5018: 0x23043  sra         $a2, $v0, 1
    ctx->pc = 0x7c5018u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 2), 1));
    // 0x7c501c: 0x62900  sll         $a1, $a2, 4
    ctx->pc = 0x7c501cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x7c5020: 0xa91821  addu        $v1, $a1, $t1
    ctx->pc = 0x7c5020u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 9)));
    // 0x7c5024: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7c5024u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7c5028: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x7c5028u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7c502c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7C502Cu;
    {
        const bool branch_taken_0x7c502c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C5030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C502Cu;
        // 0x7c5030: 0xaa1821  addu        $v1, $a1, $t2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 10)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c502c) {
            ctx->pc = 0x7C503Cu;
            goto label_7c503c;
        }
    }
    ctx->pc = 0x7C5034u;
    // 0x7c5034: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x7C5034u;
    {
        const bool branch_taken_0x7c5034 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C5038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5034u;
        // 0x7c5038: 0x24c7ffff  addiu       $a3, $a2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c5034) {
            ctx->pc = 0x7C5094u;
            goto label_7c5094;
        }
    }
    ctx->pc = 0x7C503Cu;
label_7c503c:
    // 0x7c503c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7c503cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7c5040: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x7c5040u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7c5044: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7C5044u;
    {
        const bool branch_taken_0x7c5044 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7C5048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5044u;
        // 0x7c5048: 0xab1021  addu        $v0, $a1, $t3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 11)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c5044) {
            ctx->pc = 0x7C5054u;
            goto label_7c5054;
        }
    }
    ctx->pc = 0x7C504Cu;
    // 0x7c504c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x7C504Cu;
    {
        const bool branch_taken_0x7c504c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C5050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C504Cu;
        // 0x7c5050: 0x24c80001  addiu       $t0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c504c) {
            ctx->pc = 0x7C5094u;
            goto label_7c5094;
        }
    }
    ctx->pc = 0x7C5054u;
label_7c5054:
    // 0x7c5054: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7c5054u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7c5058: 0x8c650010  lw          $a1, 0x10($v1)
    ctx->pc = 0x7c5058u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x7c505c: 0x0  nop
    ctx->pc = 0x7c505cu;
    // NOP
label_7c5060:
    // 0x7c5060: 0x10a0000a  beqz        $a1, . + 4 + (0xA << 2)
    ctx->pc = 0x7C5060u;
    {
        const bool branch_taken_0x7c5060 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c5060) {
            ctx->pc = 0x7C508Cu;
            goto label_7c508c;
        }
    }
    ctx->pc = 0x7C5068u;
    // 0x7c5068: 0x8ca20014  lw          $v0, 0x14($a1)
    ctx->pc = 0x7c5068u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x7c506c: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x7c506cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7c5070: 0x5440fffb  bnel        $v0, $zero, . + 4 + (-0x5 << 2)
    ctx->pc = 0x7C5070u;
    {
        const bool branch_taken_0x7c5070 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7c5070) {
            ctx->pc = 0x7C5074u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C5070u;
            // 0x7c5074: 0x8ca50010  lw          $a1, 0x10($a1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C5060u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c5060;
        }
    }
    ctx->pc = 0x7C5078u;
    // 0x7c5078: 0x8ca20018  lw          $v0, 0x18($a1)
    ctx->pc = 0x7c5078u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x7c507c: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x7c507cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7c5080: 0x5040fff7  beql        $v0, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x7C5080u;
    {
        const bool branch_taken_0x7c5080 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c5080) {
            ctx->pc = 0x7C5084u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C5080u;
            // 0x7c5084: 0x8ca50010  lw          $a1, 0x10($a1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C5060u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c5060;
        }
    }
    ctx->pc = 0x7C5088u;
    // 0x7c5088: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x7c5088u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7c508c:
    // 0x7c508c: 0x3e00008  jr          $ra
    ctx->pc = 0x7C508Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C5090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C508Cu;
        // 0x7c5090: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C508Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C5094u;
label_7c5094:
    // 0x7c5094: 0xe8102a  slt         $v0, $a3, $t0
    ctx->pc = 0x7c5094u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x7c5098: 0x1040ffdd  beqz        $v0, . + 4 + (-0x23 << 2)
    ctx->pc = 0x7C5098u;
    {
        const bool branch_taken_0x7c5098 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C509Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5098u;
        // 0x7c509c: 0x1071021  addu        $v0, $t0, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c5098) {
            ctx->pc = 0x7C5010u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c5010;
        }
    }
    ctx->pc = 0x7C50A0u;
label_7c50a0:
    // 0x7c50a0: 0x3e00008  jr          $ra
    ctx->pc = 0x7C50A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C50A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C50A0u;
        // 0x7c50a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C50A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C50A8u;
}
