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

// Function: FUN_0027ac00
// Address: 0x27ac00 - 0x27ad08
void FUN_0027ac00_0x27ac00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0027ac00_0x27ac00");
#endif

    switch (ctx->pc) {
        case 0x27ac34u: goto label_27ac34;
        case 0x27ac54u: goto label_27ac54;
        case 0x27ac88u: goto label_27ac88;
        case 0x27ac98u: goto label_27ac98;
        case 0x27acacu: goto label_27acac;
        case 0x27acd0u: goto label_27acd0;
        case 0x27acf0u: goto label_27acf0;
        default: break;
    }

    ctx->pc = 0x27ac00u;

    // 0x27ac00: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x27ac00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x27ac04: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x27ac04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x27ac08: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x27ac08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27ac0c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x27ac0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x27ac10: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x27ac10u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27ac14: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x27ac14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27ac18: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x27ac18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x27ac1c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x27ac1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x27ac20: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27ac20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27ac24: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x27ac24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x27ac28: 0x24a50b00  addiu       $a1, $a1, 0xB00
    ctx->pc = 0x27ac28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2816));
    // 0x27ac2c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x27AC2Cu;
    SET_GPR_U32(ctx, 31, 0x27AC34u);
    ctx->pc = 0x27AC30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27AC2Cu;
    // 0x27ac30: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x27AC2Cu, 0x27AC34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27AC34u;
label_27ac34:
    // 0x27ac34: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x27ac34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x27ac38: 0x240200c8  addiu       $v0, $zero, 0xC8
    ctx->pc = 0x27ac38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    // 0x27ac3c: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x27AC3Cu;
    {
        const bool branch_taken_0x27ac3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x27AC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27AC3Cu;
        // 0x27ac40: 0x3c060016  lui         $a2, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27ac3c) {
            ctx->pc = 0x27AC5Cu;
            goto label_27ac5c;
        }
    }
    ctx->pc = 0x27AC44u;
    // 0x27ac44: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x27ac44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27ac48: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x27ac48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27ac4c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x27AC4Cu;
    SET_GPR_U32(ctx, 31, 0x27AC54u);
    ctx->pc = 0x27AC50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27AC4Cu;
    // 0x27ac50: 0x24c6ef58  addiu       $a2, $a2, -0x10A8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294963032));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x27AC4Cu, 0x27AC54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27AC54u;
label_27ac54:
    // 0x27ac54: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x27AC54u;
    {
        const bool branch_taken_0x27ac54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27AC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27AC54u;
        // 0x27ac58: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27ac54) {
            ctx->pc = 0x27ACF4u;
            goto label_27acf4;
        }
    }
    ctx->pc = 0x27AC5Cu;
label_27ac5c:
    // 0x27ac5c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x27AC5Cu;
    {
        const bool branch_taken_0x27ac5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x27AC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27AC5Cu;
        // 0x27ac60: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27ac5c) {
            ctx->pc = 0x27AC6Cu;
            goto label_27ac6c;
        }
    }
    ctx->pc = 0x27AC64u;
    // 0x27ac64: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x27AC64u;
    {
        const bool branch_taken_0x27ac64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x27ac64) {
            ctx->pc = 0x27AC90u;
            goto label_27ac90;
        }
    }
    ctx->pc = 0x27AC6Cu;
label_27ac6c:
    // 0x27ac6c: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x27ac6cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x27ac70: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x27ac70u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x27ac74: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x27ac74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27ac78: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x27ac78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27ac7c: 0x24c6c620  addiu       $a2, $a2, -0x39E0
    ctx->pc = 0x27ac7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294952480));
    // 0x27ac80: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x27AC80u;
    SET_GPR_U32(ctx, 31, 0x27AC88u);
    ctx->pc = 0x27AC84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27AC80u;
    // 0x27ac84: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x27AC80u, 0x27AC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27AC88u;
label_27ac88:
    // 0x27ac88: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x27AC88u;
    {
        const bool branch_taken_0x27ac88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27AC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27AC88u;
        // 0x27ac8c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27ac88) {
            ctx->pc = 0x27ACF4u;
            goto label_27acf4;
        }
    }
    ctx->pc = 0x27AC90u;
label_27ac90:
    // 0x27ac90: 0xc1a0d4e  jal         func_683538
    ctx->pc = 0x27AC90u;
    SET_GPR_U32(ctx, 31, 0x27AC98u);
    ctx->pc = 0x27AC94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27AC90u;
    // 0x27ac94: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683538u, 0x27AC90u, 0x27AC98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27AC98u;
label_27ac98:
    // 0x27ac98: 0x2c42000d  sltiu       $v0, $v0, 0xD
    ctx->pc = 0x27ac98u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x27ac9c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x27AC9Cu;
    {
        const bool branch_taken_0x27ac9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x27ACA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27AC9Cu;
        // 0x27aca0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27ac9c) {
            ctx->pc = 0x27ACB4u;
            goto label_27acb4;
        }
    }
    ctx->pc = 0x27ACA4u;
    // 0x27aca4: 0xc1a0d4e  jal         func_683538
    ctx->pc = 0x27ACA4u;
    SET_GPR_U32(ctx, 31, 0x27ACACu);
    ctx->pc = 0x683538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683538u, 0x27ACA4u, 0x27ACACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27ACACu;
label_27acac:
    // 0x27acac: 0x2c52001b  sltiu       $s2, $v0, 0x1B
    ctx->pc = 0x27acacu;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)27) ? 1 : 0);
    // 0x27acb0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x27acb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_27acb4:
    // 0x27acb4: 0x16420008  bne         $s2, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x27ACB4u;
    {
        const bool branch_taken_0x27acb4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x27ACB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27ACB4u;
        // 0x27acb8: 0x8fa70004  lw          $a3, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27acb4) {
            ctx->pc = 0x27ACD8u;
            goto label_27acd8;
        }
    }
    ctx->pc = 0x27ACBCu;
    // 0x27acbc: 0x3c060016  lui         $a2, 0x16
    ctx->pc = 0x27acbcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)22 << 16));
    // 0x27acc0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x27acc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27acc4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x27acc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27acc8: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x27ACC8u;
    SET_GPR_U32(ctx, 31, 0x27ACD0u);
    ctx->pc = 0x27ACCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27ACC8u;
    // 0x27accc: 0x24c6ef68  addiu       $a2, $a2, -0x1098 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294963048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x27ACC8u, 0x27ACD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27ACD0u;
label_27acd0:
    // 0x27acd0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x27ACD0u;
    {
        const bool branch_taken_0x27acd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27ACD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27ACD0u;
        // 0x27acd4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27acd0) {
            ctx->pc = 0x27ACF4u;
            goto label_27acf4;
        }
    }
    ctx->pc = 0x27ACD8u;
label_27acd8:
    // 0x27acd8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x27acd8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x27acdc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x27acdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27ace0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x27ace0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27ace4: 0x24c6c620  addiu       $a2, $a2, -0x39E0
    ctx->pc = 0x27ace4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294952480));
    // 0x27ace8: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x27ACE8u;
    SET_GPR_U32(ctx, 31, 0x27ACF0u);
    ctx->pc = 0x27ACECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27ACE8u;
    // 0x27acec: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x27ACE8u, 0x27ACF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27ACF0u;
label_27acf0:
    // 0x27acf0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x27acf0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_27acf4:
    // 0x27acf4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x27acf4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x27acf8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x27acf8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x27acfc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x27acfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x27ad00: 0x3e00008  jr          $ra
    ctx->pc = 0x27AD00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27AD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27AD00u;
        // 0x27ad04: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27AD00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27AD08u;
}
