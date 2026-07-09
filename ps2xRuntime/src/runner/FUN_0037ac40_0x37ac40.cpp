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

// Function: FUN_0037ac40
// Address: 0x37ac40 - 0x37acf4
void FUN_0037ac40_0x37ac40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0037ac40_0x37ac40");
#endif

    switch (ctx->pc) {
        case 0x37ac40u: goto label_37ac40;
        case 0x37ac44u: goto label_37ac44;
        case 0x37ac48u: goto label_37ac48;
        case 0x37ac4cu: goto label_37ac4c;
        case 0x37ac50u: goto label_37ac50;
        case 0x37ac54u: goto label_37ac54;
        case 0x37ac58u: goto label_37ac58;
        case 0x37ac5cu: goto label_37ac5c;
        case 0x37ac60u: goto label_37ac60;
        case 0x37ac64u: goto label_37ac64;
        case 0x37ac68u: goto label_37ac68;
        case 0x37ac6cu: goto label_37ac6c;
        case 0x37ac70u: goto label_37ac70;
        case 0x37ac74u: goto label_37ac74;
        case 0x37ac78u: goto label_37ac78;
        case 0x37ac7cu: goto label_37ac7c;
        case 0x37ac80u: goto label_37ac80;
        case 0x37ac84u: goto label_37ac84;
        case 0x37ac88u: goto label_37ac88;
        case 0x37ac8cu: goto label_37ac8c;
        case 0x37ac90u: goto label_37ac90;
        case 0x37ac94u: goto label_37ac94;
        case 0x37ac98u: goto label_37ac98;
        case 0x37ac9cu: goto label_37ac9c;
        case 0x37aca0u: goto label_37aca0;
        case 0x37aca4u: goto label_37aca4;
        case 0x37aca8u: goto label_37aca8;
        case 0x37acacu: goto label_37acac;
        case 0x37acb0u: goto label_37acb0;
        case 0x37acb4u: goto label_37acb4;
        case 0x37acb8u: goto label_37acb8;
        case 0x37acbcu: goto label_37acbc;
        case 0x37acc0u: goto label_37acc0;
        case 0x37acc4u: goto label_37acc4;
        case 0x37acc8u: goto label_37acc8;
        case 0x37acccu: goto label_37accc;
        case 0x37acd0u: goto label_37acd0;
        case 0x37acd4u: goto label_37acd4;
        case 0x37acd8u: goto label_37acd8;
        case 0x37acdcu: goto label_37acdc;
        case 0x37ace0u: goto label_37ace0;
        case 0x37ace4u: goto label_37ace4;
        case 0x37ace8u: goto label_37ace8;
        case 0x37acecu: goto label_37acec;
        case 0x37acf0u: goto label_37acf0;
        default: break;
    }

    ctx->pc = 0x37ac40u;

label_37ac40:
    // 0x37ac40: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x37ac40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_37ac44:
    // 0x37ac44: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x37ac44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_37ac48:
    // 0x37ac48: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x37ac48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_37ac4c:
    // 0x37ac4c: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x37ac4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_37ac50:
    // 0x37ac50: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x37ac50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_37ac54:
    // 0x37ac54: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x37ac54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_37ac58:
    // 0x37ac58: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x37ac58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_37ac5c:
    // 0x37ac5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37ac5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_37ac60:
    // 0x37ac60: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x37ac60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_37ac64:
    // 0x37ac64: 0x8c430038  lw          $v1, 0x38($v0)
    ctx->pc = 0x37ac64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
label_37ac68:
    // 0x37ac68: 0x8c64001c  lw          $a0, 0x1C($v1)
    ctx->pc = 0x37ac68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_37ac6c:
    // 0x37ac6c: 0x24940008  addiu       $s4, $a0, 0x8
    ctx->pc = 0x37ac6cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_37ac70:
    // 0x37ac70: 0x8e93000c  lw          $s3, 0xC($s4)
    ctx->pc = 0x37ac70u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_37ac74:
    // 0x37ac74: 0x12600017  beqz        $s3, . + 4 + (0x17 << 2)
label_37ac78:
    if (ctx->pc == 0x37AC78u) {
        ctx->pc = 0x37AC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37AC74u;
        // 0x37ac78: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37AC7Cu;
        goto label_37ac7c;
    }
    ctx->pc = 0x37AC74u;
    {
        const bool branch_taken_0x37ac74 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x37AC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37AC74u;
        // 0x37ac78: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37ac74) {
            ctx->pc = 0x37ACD4u;
            goto label_37acd4;
        }
    }
    ctx->pc = 0x37AC7Cu;
label_37ac7c:
    // 0x37ac7c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x37ac7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_37ac80:
    // 0x37ac80: 0xc117016  jal         func_45C058
label_37ac84:
    if (ctx->pc == 0x37AC84u) {
        ctx->pc = 0x37AC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37AC80u;
        // 0x37ac84: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37AC88u;
        goto label_37ac88;
    }
    ctx->pc = 0x37AC80u;
    SET_GPR_U32(ctx, 31, 0x37AC88u);
    ctx->pc = 0x37AC84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37AC80u;
    // 0x37ac84: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x37AC80u, 0x37AC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37AC88u;
label_37ac88:
    // 0x37ac88: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x37ac88u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_37ac8c:
    // 0x37ac8c: 0x8c510000  lw          $s1, 0x0($v0)
    ctx->pc = 0x37ac8cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_37ac90:
    // 0x37ac90: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x37ac90u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_37ac94:
    // 0x37ac94: 0x86020040  lh          $v0, 0x40($s0)
    ctx->pc = 0x37ac94u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 64)));
label_37ac98:
    // 0x37ac98: 0x26100040  addiu       $s0, $s0, 0x40
    ctx->pc = 0x37ac98u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
label_37ac9c:
    // 0x37ac9c: 0xc115ad6  jal         func_456B58
label_37aca0:
    if (ctx->pc == 0x37ACA0u) {
        ctx->pc = 0x37ACA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37AC9Cu;
        // 0x37aca0: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37ACA4u;
        goto label_37aca4;
    }
    ctx->pc = 0x37AC9Cu;
    SET_GPR_U32(ctx, 31, 0x37ACA4u);
    ctx->pc = 0x37ACA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37AC9Cu;
    // 0x37aca0: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x37AC9Cu, 0x37ACA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37ACA4u;
label_37aca4:
    // 0x37aca4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x37aca4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_37aca8:
    // 0x37aca8: 0x846400c8  lh          $a0, 0xC8($v1)
    ctx->pc = 0x37aca8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 200)));
label_37acac:
    // 0x37acac: 0x8c6500cc  lw          $a1, 0xCC($v1)
    ctx->pc = 0x37acacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 204)));
label_37acb0:
    // 0x37acb0: 0xa0f809  jalr        $a1
label_37acb4:
    if (ctx->pc == 0x37ACB4u) {
        ctx->pc = 0x37ACB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37ACB0u;
        // 0x37acb4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37ACB8u;
        goto label_37acb8;
    }
    ctx->pc = 0x37ACB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x37ACB8u);
        ctx->pc = 0x37ACB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37ACB0u;
        // 0x37acb4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37ACB0u, 0x37ACB8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37ACB8u;
label_37acb8:
    // 0x37acb8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x37acb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_37acbc:
    // 0x37acbc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x37acbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37acc0:
    // 0x37acc0: 0x60f809  jalr        $v1
label_37acc4:
    if (ctx->pc == 0x37ACC4u) {
        ctx->pc = 0x37ACC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37ACC0u;
        // 0x37acc4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37ACC8u;
        goto label_37acc8;
    }
    ctx->pc = 0x37ACC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x37ACC8u);
        ctx->pc = 0x37ACC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37ACC0u;
        // 0x37acc4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37ACC0u, 0x37ACC8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37ACC8u;
label_37acc8:
    // 0x37acc8: 0x253102b  sltu        $v0, $s2, $s3
    ctx->pc = 0x37acc8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
label_37accc:
    // 0x37accc: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
label_37acd0:
    if (ctx->pc == 0x37ACD0u) {
        ctx->pc = 0x37ACD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37ACCCu;
        // 0x37acd0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37ACD4u;
        goto label_37acd4;
    }
    ctx->pc = 0x37ACCCu;
    {
        const bool branch_taken_0x37accc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x37ACD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37ACCCu;
        // 0x37acd0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37accc) {
            ctx->pc = 0x37AC80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_37ac80;
        }
    }
    ctx->pc = 0x37ACD4u;
label_37acd4:
    // 0x37acd4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x37acd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_37acd8:
    // 0x37acd8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x37acd8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_37acdc:
    // 0x37acdc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x37acdcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_37ace0:
    // 0x37ace0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x37ace0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_37ace4:
    // 0x37ace4: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x37ace4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_37ace8:
    // 0x37ace8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37ace8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_37acec:
    // 0x37acec: 0x3e00008  jr          $ra
label_37acf0:
    if (ctx->pc == 0x37ACF0u) {
        ctx->pc = 0x37ACF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37ACECu;
        // 0x37acf0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37ACF4u;
        goto label_fallthrough_0x37acec;
    }
    ctx->pc = 0x37ACECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37ACF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37ACECu;
        // 0x37acf0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37ACECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x37acec:
    ctx->pc = 0x37ACF4u;
}
