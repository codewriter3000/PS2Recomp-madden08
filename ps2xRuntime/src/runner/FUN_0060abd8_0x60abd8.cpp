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

// Function: FUN_0060abd8
// Address: 0x60abd8 - 0x60acb8
void FUN_0060abd8_0x60abd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0060abd8_0x60abd8");
#endif

    switch (ctx->pc) {
        case 0x60abf8u: goto label_60abf8;
        case 0x60ac00u: goto label_60ac00;
        case 0x60ac10u: goto label_60ac10;
        case 0x60ac28u: goto label_60ac28;
        case 0x60ac3cu: goto label_60ac3c;
        case 0x60ac78u: goto label_60ac78;
        default: break;
    }

    ctx->pc = 0x60abd8u;

    // 0x60abd8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x60abd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x60abdc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x60abdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x60abe0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x60abe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x60abe4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x60abe4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x60abe8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x60abe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x60abec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x60abecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x60abf0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x60ABF0u;
    SET_GPR_U32(ctx, 31, 0x60ABF8u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x60ABF0u, 0x60ABF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60ABF8u;
label_60abf8:
    // 0x60abf8: 0xc16dc16  jal         func_5B7058
    ctx->pc = 0x60ABF8u;
    SET_GPR_U32(ctx, 31, 0x60AC00u);
    ctx->pc = 0x60ABFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60ABF8u;
    // 0x60abfc: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7058u, 0x60ABF8u, 0x60AC00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60AC00u;
label_60ac00:
    // 0x60ac00: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x60ac00u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60ac04: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x60ac04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x60ac08: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x60AC08u;
    SET_GPR_U32(ctx, 31, 0x60AC10u);
    ctx->pc = 0x60AC0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60AC08u;
    // 0x60ac0c: 0xa222013c  sb          $v0, 0x13C($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 316), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x60AC08u, 0x60AC10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60AC10u;
label_60ac10:
    // 0x60ac10: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x60AC10u;
    {
        const bool branch_taken_0x60ac10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x60AC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60AC10u;
        // 0x60ac14: 0x9222013c  lbu         $v0, 0x13C($s1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 316)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60ac10) {
            ctx->pc = 0x60AC64u;
            goto label_60ac64;
        }
    }
    ctx->pc = 0x60AC18u;
    // 0x60ac18: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x60AC18u;
    {
        const bool branch_taken_0x60ac18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x60AC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60AC18u;
        // 0x60ac1c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60ac18) {
            ctx->pc = 0x60AC9Cu;
            goto label_60ac9c;
        }
    }
    ctx->pc = 0x60AC20u;
    // 0x60ac20: 0x2632013d  addiu       $s2, $s1, 0x13D
    ctx->pc = 0x60ac20u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 317));
    // 0x60ac24: 0x26060142  addiu       $a2, $s0, 0x142
    ctx->pc = 0x60ac24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 322));
label_60ac28:
    // 0x60ac28: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x60ac28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60ac2c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x60ac2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60ac30: 0x2263021  addu        $a2, $s1, $a2
    ctx->pc = 0x60ac30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 6)));
    // 0x60ac34: 0xc16afce  jal         func_5ABF38
    ctx->pc = 0x60AC34u;
    SET_GPR_U32(ctx, 31, 0x60AC3Cu);
    ctx->pc = 0x60AC38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60AC34u;
    // 0x60ac38: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABF38u, 0x60AC34u, 0x60AC3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60AC3Cu;
label_60ac3c:
    // 0x60ac3c: 0x2501821  addu        $v1, $s2, $s0
    ctx->pc = 0x60ac3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x60ac40: 0x26040001  addiu       $a0, $s0, 0x1
    ctx->pc = 0x60ac40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x60ac44: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x60ac44u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x60ac48: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x60ac48u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x60ac4c: 0x9222013c  lbu         $v0, 0x13C($s1)
    ctx->pc = 0x60ac4cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 316)));
    // 0x60ac50: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x60ac50u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x60ac54: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x60AC54u;
    {
        const bool branch_taken_0x60ac54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x60AC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60AC54u;
        // 0x60ac58: 0x26060142  addiu       $a2, $s0, 0x142 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 322));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60ac54) {
            ctx->pc = 0x60AC28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_60ac28;
        }
    }
    ctx->pc = 0x60AC5Cu;
    // 0x60ac5c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x60AC5Cu;
    {
        const bool branch_taken_0x60ac5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60AC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60AC5Cu;
        // 0x60ac60: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60ac5c) {
            ctx->pc = 0x60ACA0u;
            goto label_60aca0;
        }
    }
    ctx->pc = 0x60AC64u;
label_60ac64:
    // 0x60ac64: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x60AC64u;
    {
        const bool branch_taken_0x60ac64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x60AC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60AC64u;
        // 0x60ac68: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60ac64) {
            ctx->pc = 0x60AC9Cu;
            goto label_60ac9c;
        }
    }
    ctx->pc = 0x60AC6Cu;
    // 0x60ac6c: 0x2626013d  addiu       $a2, $s1, 0x13D
    ctx->pc = 0x60ac6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 317));
    // 0x60ac70: 0x26250142  addiu       $a1, $s1, 0x142
    ctx->pc = 0x60ac70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 322));
    // 0x60ac74: 0xd01821  addu        $v1, $a2, $s0
    ctx->pc = 0x60ac74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
label_60ac78:
    // 0x60ac78: 0x26040001  addiu       $a0, $s0, 0x1
    ctx->pc = 0x60ac78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x60ac7c: 0xb01021  addu        $v0, $a1, $s0
    ctx->pc = 0x60ac7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x60ac80: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x60ac80u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x60ac84: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x60ac84u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x60ac88: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x60ac88u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x60ac8c: 0x9222013c  lbu         $v0, 0x13C($s1)
    ctx->pc = 0x60ac8cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 316)));
    // 0x60ac90: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x60ac90u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x60ac94: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x60AC94u;
    {
        const bool branch_taken_0x60ac94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x60AC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60AC94u;
        // 0x60ac98: 0xd01821  addu        $v1, $a2, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60ac94) {
            ctx->pc = 0x60AC78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_60ac78;
        }
    }
    ctx->pc = 0x60AC9Cu;
label_60ac9c:
    // 0x60ac9c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x60ac9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_60aca0:
    // 0x60aca0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x60aca0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x60aca4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x60aca4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x60aca8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x60aca8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x60acac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x60acacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x60acb0: 0x3e00008  jr          $ra
    ctx->pc = 0x60ACB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x60ACB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60ACB0u;
        // 0x60acb4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x60ACB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x60ACB8u;
}
