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

// Function: FUN_001eff00
// Address: 0x1eff00 - 0x1effe8
void FUN_001eff00_0x1eff00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001eff00_0x1eff00");
#endif

    switch (ctx->pc) {
        case 0x1eff48u: goto label_1eff48;
        case 0x1eff5cu: goto label_1eff5c;
        case 0x1eff7cu: goto label_1eff7c;
        case 0x1effa0u: goto label_1effa0;
        case 0x1effacu: goto label_1effac;
        default: break;
    }

    ctx->pc = 0x1eff00u;

    // 0x1eff00: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1eff00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1eff04: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x1eff04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x1eff08: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x1eff08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x1eff0c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1eff0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eff10: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1eff10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1eff14: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1eff14u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eff18: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x1eff18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x1eff1c: 0x27b30008  addiu       $s3, $sp, 0x8
    ctx->pc = 0x1eff1cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    // 0x1eff20: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x1eff20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x1eff24: 0x27b40004  addiu       $s4, $sp, 0x4
    ctx->pc = 0x1eff24u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x1eff28: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x1eff28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x1eff2c: 0x3c150013  lui         $s5, 0x13
    ctx->pc = 0x1eff2cu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)19 << 16));
    // 0x1eff30: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1eff30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1eff34: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x1eff34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x1eff38: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1eff38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1eff3c: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x1eff3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x1eff40: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x1eff40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x1eff44: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1eff44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1eff48:
    // 0x1eff48: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1eff48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eff4c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1eff4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eff50: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x1eff50u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eff54: 0xc07c920  jal         func_1F2480
    ctx->pc = 0x1EFF54u;
    SET_GPR_U32(ctx, 31, 0x1EFF5Cu);
    ctx->pc = 0x1EFF58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFF54u;
    // 0x1eff58: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2480u, 0x1EFF54u, 0x1EFF5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFF5Cu;
label_1eff5c:
    // 0x1eff5c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1eff5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eff60: 0x16000010  bnez        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1EFF60u;
    {
        const bool branch_taken_0x1eff60 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EFF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EFF60u;
        // 0x1eff64: 0x8fa60000  lw          $a2, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eff60) {
            ctx->pc = 0x1EFFA4u;
            goto label_1effa4;
        }
    }
    ctx->pc = 0x1EFF68u;
    // 0x1eff68: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1eff68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eff6c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1eff6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eff70: 0x27a7000c  addiu       $a3, $sp, 0xC
    ctx->pc = 0x1eff70u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x1eff74: 0xc07c93c  jal         func_1F24F0
    ctx->pc = 0x1EFF74u;
    SET_GPR_U32(ctx, 31, 0x1EFF7Cu);
    ctx->pc = 0x1EFF78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFF74u;
    // 0x1eff78: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F24F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F24F0u, 0x1EFF74u, 0x1EFF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFF7Cu;
label_1eff7c:
    // 0x1eff7c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1eff7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eff80: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1EFF80u;
    {
        const bool branch_taken_0x1eff80 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EFF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EFF80u;
        // 0x1eff84: 0x8fa8000c  lw          $t0, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eff80) {
            ctx->pc = 0x1EFFA4u;
            goto label_1effa4;
        }
    }
    ctx->pc = 0x1EFF88u;
    // 0x1eff88: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1eff88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eff8c: 0x8fa90000  lw          $t1, 0x0($sp)
    ctx->pc = 0x1eff8cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1eff90: 0x26a5f338  addiu       $a1, $s5, -0xCC8
    ctx->pc = 0x1eff90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294964024));
    // 0x1eff94: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1eff94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eff98: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EFF98u;
    SET_GPR_U32(ctx, 31, 0x1EFFA0u);
    ctx->pc = 0x1EFF9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFF98u;
    // 0x1eff9c: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EFF98u, 0x1EFFA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFFA0u;
label_1effa0:
    // 0x1effa0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1effa0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1effa4:
    // 0x1effa4: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1EFFA4u;
    SET_GPR_U32(ctx, 31, 0x1EFFACu);
    ctx->pc = 0x1EFFA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFFA4u;
    // 0x1effa8: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1EFFA4u, 0x1EFFACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFFACu;
label_1effac:
    // 0x1effac: 0x2e220004  sltiu       $v0, $s1, 0x4
    ctx->pc = 0x1effacu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x1effb0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EFFB0u;
    {
        const bool branch_taken_0x1effb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EFFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EFFB0u;
        // 0x1effb4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1effb0) {
            ctx->pc = 0x1EFFC4u;
            goto label_1effc4;
        }
    }
    ctx->pc = 0x1EFFB8u;
    // 0x1effb8: 0x1200ffe3  beqz        $s0, . + 4 + (-0x1D << 2)
    ctx->pc = 0x1EFFB8u;
    {
        const bool branch_taken_0x1effb8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EFFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EFFB8u;
        // 0x1effbc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1effb8) {
            ctx->pc = 0x1EFF48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1eff48;
        }
    }
    ctx->pc = 0x1EFFC0u;
    // 0x1effc0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1effc0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1effc4:
    // 0x1effc4: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x1effc4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1effc8: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x1effc8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1effcc: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x1effccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1effd0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1effd0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1effd4: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x1effd4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1effd8: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x1effd8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1effdc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1effdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1effe0: 0x3e00008  jr          $ra
    ctx->pc = 0x1EFFE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EFFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EFFE0u;
        // 0x1effe4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EFFE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EFFE8u;
}
