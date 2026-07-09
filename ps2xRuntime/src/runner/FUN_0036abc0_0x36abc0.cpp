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

// Function: FUN_0036abc0
// Address: 0x36abc0 - 0x36acf8
void FUN_0036abc0_0x36abc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036abc0_0x36abc0");
#endif

    switch (ctx->pc) {
        case 0x36ac30u: goto label_36ac30;
        case 0x36ac44u: goto label_36ac44;
        case 0x36ac58u: goto label_36ac58;
        case 0x36ac6cu: goto label_36ac6c;
        case 0x36ac80u: goto label_36ac80;
        case 0x36ac94u: goto label_36ac94;
        case 0x36aca0u: goto label_36aca0;
        case 0x36acc4u: goto label_36acc4;
        case 0x36acd8u: goto label_36acd8;
        default: break;
    }

    ctx->pc = 0x36abc0u;

    // 0x36abc0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x36abc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x36abc4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x36abc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x36abc8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x36abc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x36abcc: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x36abccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x36abd0: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x36abd0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
    // 0x36abd4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x36abd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x36abd8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x36abd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x36abdc: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x36abdcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36abe0: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x36abe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x36abe4: 0x2442afe0  addiu       $v0, $v0, -0x5020
    ctx->pc = 0x36abe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946784));
    // 0x36abe8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x36abe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x36abec: 0x2463afc0  addiu       $v1, $v1, -0x5040
    ctx->pc = 0x36abecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946752));
    // 0x36abf0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36abf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x36abf4: 0x24c6b010  addiu       $a2, $a2, -0x4FF0
    ctx->pc = 0x36abf4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294946832));
    // 0x36abf8: 0xae660004  sw          $a2, 0x4($s3)
    ctx->pc = 0x36abf8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 6));
    // 0x36abfc: 0x26710028  addiu       $s1, $s3, 0x28
    ctx->pc = 0x36abfcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 40));
    // 0x36ac00: 0xae620024  sw          $v0, 0x24($s3)
    ctx->pc = 0x36ac00u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 36), GPR_U32(ctx, 2));
    // 0x36ac04: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x36ac04u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36ac08: 0xae630028  sw          $v1, 0x28($s3)
    ctx->pc = 0x36ac08u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 40), GPR_U32(ctx, 3));
    // 0x36ac0c: 0x3c067573  lui         $a2, 0x7573
    ctx->pc = 0x36ac0cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)30067 << 16));
    // 0x36ac10: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x36ac10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36ac14: 0x34c66572  ori         $a2, $a2, 0x6572
    ctx->pc = 0x36ac14u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)25970);
    // 0x36ac18: 0x8f9220f0  lw          $s2, 0x20F0($gp)
    ctx->pc = 0x36ac18u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    // 0x36ac1c: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x36ac1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x36ac20: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x36ac20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
    // 0x36ac24: 0x8c700014  lw          $s0, 0x14($v1)
    ctx->pc = 0x36ac24u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x36ac28: 0xc0d5d16  jal         func_357458
    ctx->pc = 0x36AC28u;
    SET_GPR_U32(ctx, 31, 0x36AC30u);
    ctx->pc = 0x36AC2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36AC28u;
    // 0x36ac2c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x357458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x357458u, 0x36AC28u, 0x36AC30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36AC30u;
label_36ac30:
    // 0x36ac30: 0x3c062b75  lui         $a2, 0x2B75
    ctx->pc = 0x36ac30u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)11125 << 16));
    // 0x36ac34: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x36ac34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36ac38: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x36ac38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36ac3c: 0xc0d5d16  jal         func_357458
    ctx->pc = 0x36AC3Cu;
    SET_GPR_U32(ctx, 31, 0x36AC44u);
    ctx->pc = 0x36AC40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36AC3Cu;
    // 0x36ac40: 0x34c67372  ori         $a2, $a2, 0x7372 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29554);
    ctx->in_delay_slot = false;
    ctx->pc = 0x357458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x357458u, 0x36AC3Cu, 0x36AC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36AC44u;
label_36ac44:
    // 0x36ac44: 0x8e430018  lw          $v1, 0x18($s2)
    ctx->pc = 0x36ac44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x36ac48: 0x8e650060  lw          $a1, 0x60($s3)
    ctx->pc = 0x36ac48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 96)));
    // 0x36ac4c: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x36ac4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x36ac50: 0xc115f0c  jal         func_457C30
    ctx->pc = 0x36AC50u;
    SET_GPR_U32(ctx, 31, 0x36AC58u);
    ctx->pc = 0x36AC54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36AC50u;
    // 0x36ac54: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457C30u, 0x36AC50u, 0x36AC58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36AC58u;
label_36ac58:
    // 0x36ac58: 0x8e64005c  lw          $a0, 0x5C($s3)
    ctx->pc = 0x36ac58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 92)));
    // 0x36ac5c: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x36AC5Cu;
    {
        const bool branch_taken_0x36ac5c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x36ac5c) {
            ctx->pc = 0x36AC60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36AC5Cu;
            // 0x36ac60: 0x8e640058  lw          $a0, 0x58($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 88)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36AC70u;
            goto label_36ac70;
        }
    }
    ctx->pc = 0x36AC64u;
    // 0x36ac64: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x36AC64u;
    SET_GPR_U32(ctx, 31, 0x36AC6Cu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x36AC64u, 0x36AC6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36AC6Cu;
label_36ac6c:
    // 0x36ac6c: 0x8e640058  lw          $a0, 0x58($s3)
    ctx->pc = 0x36ac6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 88)));
label_36ac70:
    // 0x36ac70: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x36AC70u;
    {
        const bool branch_taken_0x36ac70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x36ac70) {
            ctx->pc = 0x36AC74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36AC70u;
            // 0x36ac74: 0x8e640054  lw          $a0, 0x54($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 84)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36AC84u;
            goto label_36ac84;
        }
    }
    ctx->pc = 0x36AC78u;
    // 0x36ac78: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x36AC78u;
    SET_GPR_U32(ctx, 31, 0x36AC80u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x36AC78u, 0x36AC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36AC80u;
label_36ac80:
    // 0x36ac80: 0x8e640054  lw          $a0, 0x54($s3)
    ctx->pc = 0x36ac80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 84)));
label_36ac84:
    // 0x36ac84: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x36AC84u;
    {
        const bool branch_taken_0x36ac84 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x36ac84) {
            ctx->pc = 0x36AC88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36AC84u;
            // 0x36ac88: 0x2664002c  addiu       $a0, $s3, 0x2C (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 44));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36AC98u;
            goto label_36ac98;
        }
    }
    ctx->pc = 0x36AC8Cu;
    // 0x36ac8c: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x36AC8Cu;
    SET_GPR_U32(ctx, 31, 0x36AC94u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x36AC8Cu, 0x36AC94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36AC94u;
label_36ac94:
    // 0x36ac94: 0x2664002c  addiu       $a0, $s3, 0x2C
    ctx->pc = 0x36ac94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 44));
label_36ac98:
    // 0x36ac98: 0xc119ea6  jal         func_467A98
    ctx->pc = 0x36AC98u;
    SET_GPR_U32(ctx, 31, 0x36ACA0u);
    ctx->pc = 0x36AC9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36AC98u;
    // 0x36ac9c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x467A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x467A98u, 0x36AC98u, 0x36ACA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36ACA0u;
label_36aca0:
    // 0x36aca0: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x36aca0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x36aca4: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x36aca4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x36aca8: 0x24428a88  addiu       $v0, $v0, -0x7578
    ctx->pc = 0x36aca8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937224));
    // 0x36acac: 0x24635978  addiu       $v1, $v1, 0x5978
    ctx->pc = 0x36acacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 22904));
    // 0x36acb0: 0xae620028  sw          $v0, 0x28($s3)
    ctx->pc = 0x36acb0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 40), GPR_U32(ctx, 2));
    // 0x36acb4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x36acb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36acb8: 0xae630024  sw          $v1, 0x24($s3)
    ctx->pc = 0x36acb8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 36), GPR_U32(ctx, 3));
    // 0x36acbc: 0xc0dda7e  jal         func_3769F8
    ctx->pc = 0x36ACBCu;
    SET_GPR_U32(ctx, 31, 0x36ACC4u);
    ctx->pc = 0x36ACC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36ACBCu;
    // 0x36acc0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3769F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3769F8u, 0x36ACBCu, 0x36ACC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36ACC4u;
label_36acc4:
    // 0x36acc4: 0x32820001  andi        $v0, $s4, 0x1
    ctx->pc = 0x36acc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)1);
    // 0x36acc8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x36ACC8u;
    {
        const bool branch_taken_0x36acc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x36ACCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36ACC8u;
        // 0x36accc: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36acc8) {
            ctx->pc = 0x36ACDCu;
            goto label_36acdc;
        }
    }
    ctx->pc = 0x36ACD0u;
    // 0x36acd0: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x36ACD0u;
    SET_GPR_U32(ctx, 31, 0x36ACD8u);
    ctx->pc = 0x36ACD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36ACD0u;
    // 0x36acd4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x36ACD0u, 0x36ACD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36ACD8u;
label_36acd8:
    // 0x36acd8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x36acd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_36acdc:
    // 0x36acdc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x36acdcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x36ace0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x36ace0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x36ace4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x36ace4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x36ace8: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x36ace8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x36acec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36acecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x36acf0: 0x3e00008  jr          $ra
    ctx->pc = 0x36ACF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36ACF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36ACF0u;
        // 0x36acf4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36ACF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36ACF8u;
}
