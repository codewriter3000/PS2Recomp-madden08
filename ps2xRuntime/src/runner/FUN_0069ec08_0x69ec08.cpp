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

// Function: FUN_0069ec08
// Address: 0x69ec08 - 0x69ed00
void FUN_0069ec08_0x69ec08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0069ec08_0x69ec08");
#endif

    switch (ctx->pc) {
        case 0x69ec28u: goto label_69ec28;
        case 0x69ec38u: goto label_69ec38;
        case 0x69ec70u: goto label_69ec70;
        case 0x69ec80u: goto label_69ec80;
        case 0x69eca4u: goto label_69eca4;
        case 0x69ecb0u: goto label_69ecb0;
        case 0x69ecb8u: goto label_69ecb8;
        case 0x69ecc4u: goto label_69ecc4;
        case 0x69ece8u: goto label_69ece8;
        default: break;
    }

    ctx->pc = 0x69ec08u;

    // 0x69ec08: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x69ec08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x69ec0c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x69ec0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x69ec10: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x69ec10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x69ec14: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x69ec14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x69ec18: 0x14820010  bne         $a0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x69EC18u;
    {
        const bool branch_taken_0x69ec18 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x69EC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69EC18u;
        // 0x69ec1c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69ec18) {
            ctx->pc = 0x69EC5Cu;
            goto label_69ec5c;
        }
    }
    ctx->pc = 0x69EC20u;
    // 0x69ec20: 0xc1f2202  jal         func_7C8808
    ctx->pc = 0x69EC20u;
    SET_GPR_U32(ctx, 31, 0x69EC28u);
    ctx->pc = 0x7C8808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8808u, 0x69EC20u, 0x69EC28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69EC28u;
label_69ec28:
    // 0x69ec28: 0x8f90b324  lw          $s0, -0x4CDC($gp)
    ctx->pc = 0x69ec28u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947620)));
    // 0x69ec2c: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x69ec2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x69ec30: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x69ec30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69ec34: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x69ec34u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_69ec38:
    // 0x69ec38: 0x2e030008  sltiu       $v1, $s0, 0x8
    ctx->pc = 0x69ec38u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x69ec3c: 0xa3800a  movz        $s0, $a1, $v1
    ctx->pc = 0x69ec3cu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 5));
    // 0x69ec40: 0x2041007  srav        $v0, $a0, $s0
    ctx->pc = 0x69ec40u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 4), GPR_U32(ctx, 16) & 0x1F));
    // 0x69ec44: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x69ec44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x69ec48: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x69ec48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x69ec4c: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x69EC4Cu;
    {
        const bool branch_taken_0x69ec4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x69ec4c) {
            ctx->pc = 0x69EC50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x69EC4Cu;
            // 0x69ec50: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x69EC38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_69ec38;
        }
    }
    ctx->pc = 0x69EC54u;
    // 0x69ec54: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x69EC54u;
    {
        const bool branch_taken_0x69ec54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x69ec54) {
            ctx->pc = 0x69EC9Cu;
            goto label_69ec9c;
        }
    }
    ctx->pc = 0x69EC5Cu;
label_69ec5c:
    // 0x69ec5c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x69ec5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x69ec60: 0x14820011  bne         $a0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x69EC60u;
    {
        const bool branch_taken_0x69ec60 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x69ec60) {
            ctx->pc = 0x69ECA8u;
            goto label_69eca8;
        }
    }
    ctx->pc = 0x69EC68u;
    // 0x69ec68: 0xc1f2202  jal         func_7C8808
    ctx->pc = 0x69EC68u;
    SET_GPR_U32(ctx, 31, 0x69EC70u);
    ctx->pc = 0x7C8808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8808u, 0x69EC68u, 0x69EC70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69EC70u;
label_69ec70:
    // 0x69ec70: 0x8f90b324  lw          $s0, -0x4CDC($gp)
    ctx->pc = 0x69ec70u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947620)));
    // 0x69ec74: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x69ec74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69ec78: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x69ec78u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x69ec7c: 0x0  nop
    ctx->pc = 0x69ec7cu;
    // NOP
label_69ec80:
    // 0x69ec80: 0x2e030008  sltiu       $v1, $s0, 0x8
    ctx->pc = 0x69ec80u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x69ec84: 0x3800a  movz        $s0, $zero, $v1
    ctx->pc = 0x69ec84u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x69ec88: 0x2041007  srav        $v0, $a0, $s0
    ctx->pc = 0x69ec88u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 4), GPR_U32(ctx, 16) & 0x1F));
    // 0x69ec8c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x69ec8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x69ec90: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x69ec90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x69ec94: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x69EC94u;
    {
        const bool branch_taken_0x69ec94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x69ec94) {
            ctx->pc = 0x69EC98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x69EC94u;
            // 0x69ec98: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x69EC80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_69ec80;
        }
    }
    ctx->pc = 0x69EC9Cu;
label_69ec9c:
    // 0x69ec9c: 0xc1f29a8  jal         func_7CA6A0
    ctx->pc = 0x69EC9Cu;
    SET_GPR_U32(ctx, 31, 0x69ECA4u);
    ctx->pc = 0x69ECA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69EC9Cu;
    // 0x69eca0: 0x8f84b324  lw          $a0, -0x4CDC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947620)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA6A0u, 0x69EC9Cu, 0x69ECA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69ECA4u;
label_69eca4:
    // 0x69eca4: 0xaf90b324  sw          $s0, -0x4CDC($gp)
    ctx->pc = 0x69eca4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294947620), GPR_U32(ctx, 16));
label_69eca8:
    // 0x69eca8: 0xc1f29ce  jal         func_7CA738
    ctx->pc = 0x69ECA8u;
    SET_GPR_U32(ctx, 31, 0x69ECB0u);
    ctx->pc = 0x69ECACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69ECA8u;
    // 0x69ecac: 0x8f84b324  lw          $a0, -0x4CDC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947620)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA738u, 0x69ECA8u, 0x69ECB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69ECB0u;
label_69ecb0:
    // 0x69ecb0: 0xc1f29da  jal         func_7CA768
    ctx->pc = 0x69ECB0u;
    SET_GPR_U32(ctx, 31, 0x69ECB8u);
    ctx->pc = 0x69ECB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69ECB0u;
    // 0x69ecb4: 0x8f84b324  lw          $a0, -0x4CDC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947620)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA768u, 0x69ECB0u, 0x69ECB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69ECB8u;
label_69ecb8:
    // 0x69ecb8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x69ecb8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69ecbc: 0xc1d271a  jal         func_749C68
    ctx->pc = 0x69ECBCu;
    SET_GPR_U32(ctx, 31, 0x69ECC4u);
    ctx->pc = 0x69ECC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69ECBCu;
    // 0x69ecc0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749C68u, 0x69ECBCu, 0x69ECC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69ECC4u;
label_69ecc4:
    // 0x69ecc4: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x69ECC4u;
    {
        const bool branch_taken_0x69ecc4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x69ECC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69ECC4u;
        // 0x69ecc8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69ecc4) {
            ctx->pc = 0x69ECD4u;
            goto label_69ecd4;
        }
    }
    ctx->pc = 0x69ECCCu;
    // 0x69eccc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x69ECCCu;
    {
        const bool branch_taken_0x69eccc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69ECD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69ECCCu;
        // 0x69ecd0: 0x24110004  addiu       $s1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69eccc) {
            ctx->pc = 0x69ECE8u;
            goto label_69ece8;
        }
    }
    ctx->pc = 0x69ECD4u;
label_69ecd4:
    // 0x69ecd4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x69ecd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x69ecd8: 0x16220004  bne         $s1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x69ECD8u;
    {
        const bool branch_taken_0x69ecd8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x69ECDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69ECD8u;
        // 0x69ecdc: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69ecd8) {
            ctx->pc = 0x69ECECu;
            goto label_69ecec;
        }
    }
    ctx->pc = 0x69ECE0u;
    // 0x69ece0: 0xc1f299c  jal         func_7CA670
    ctx->pc = 0x69ECE0u;
    SET_GPR_U32(ctx, 31, 0x69ECE8u);
    ctx->pc = 0x69ECE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69ECE0u;
    // 0x69ece4: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA670u, 0x69ECE0u, 0x69ECE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69ECE8u;
label_69ece8:
    // 0x69ece8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x69ece8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_69ecec:
    // 0x69ecec: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x69ececu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x69ecf0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x69ecf0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x69ecf4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x69ecf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x69ecf8: 0x3e00008  jr          $ra
    ctx->pc = 0x69ECF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69ECFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69ECF8u;
        // 0x69ecfc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69ECF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69ED00u;
}
