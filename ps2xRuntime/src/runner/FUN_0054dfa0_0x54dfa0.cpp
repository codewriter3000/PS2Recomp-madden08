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

// Function: FUN_0054dfa0
// Address: 0x54dfa0 - 0x54e030
void FUN_0054dfa0_0x54dfa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0054dfa0_0x54dfa0");
#endif

    switch (ctx->pc) {
        case 0x54dfc0u: goto label_54dfc0;
        case 0x54dfd0u: goto label_54dfd0;
        case 0x54dfd8u: goto label_54dfd8;
        case 0x54dfe8u: goto label_54dfe8;
        case 0x54dff4u: goto label_54dff4;
        default: break;
    }

    ctx->pc = 0x54dfa0u;

    // 0x54dfa0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x54dfa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x54dfa4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x54dfa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x54dfa8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x54dfa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x54dfac: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x54dfacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x54dfb0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x54dfb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x54dfb4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x54dfb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x54dfb8: 0xc1532b0  jal         func_54CAC0
    ctx->pc = 0x54DFB8u;
    SET_GPR_U32(ctx, 31, 0x54DFC0u);
    ctx->pc = 0x54DFBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54DFB8u;
    // 0x54dfbc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54CAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54CAC0u, 0x54DFB8u, 0x54DFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54DFC0u;
label_54dfc0:
    // 0x54dfc0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x54dfc0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54dfc4: 0x52600014  beql        $s3, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x54DFC4u;
    {
        const bool branch_taken_0x54dfc4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x54dfc4) {
            ctx->pc = 0x54DFC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x54DFC4u;
            // 0x54dfc8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x54E018u;
            goto label_54e018;
        }
    }
    ctx->pc = 0x54DFCCu;
    // 0x54dfcc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x54dfccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_54dfd0:
    // 0x54dfd0: 0xc1532a8  jal         func_54CAA0
    ctx->pc = 0x54DFD0u;
    SET_GPR_U32(ctx, 31, 0x54DFD8u);
    ctx->pc = 0x54DFD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54DFD0u;
    // 0x54dfd4: 0x26120001  addiu       $s2, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54CAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54CAA0u, 0x54DFD0u, 0x54DFD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54DFD8u;
label_54dfd8:
    // 0x54dfd8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x54dfd8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54dfdc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x54dfdcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54dfe0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x54dfe0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54dfe4: 0x0  nop
    ctx->pc = 0x54dfe4u;
    // NOP
label_54dfe8:
    // 0x54dfe8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x54dfe8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54dfec: 0xc153424  jal         func_54D090
    ctx->pc = 0x54DFECu;
    SET_GPR_U32(ctx, 31, 0x54DFF4u);
    ctx->pc = 0x54DFF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54DFECu;
    // 0x54dff0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54D090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54D090u, 0x54DFECu, 0x54DFF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54DFF4u;
label_54dff4:
    // 0x54dff4: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x54dff4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x54dff8: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x54dff8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x54dffc: 0x1200fffa  beqz        $s0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x54DFFCu;
    {
        const bool branch_taken_0x54dffc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x54E000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54DFFCu;
        // 0x54e000: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54dffc) {
            ctx->pc = 0x54DFE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54dfe8;
        }
    }
    ctx->pc = 0x54E004u;
    // 0x54e004: 0x3250ffff  andi        $s0, $s2, 0xFFFF
    ctx->pc = 0x54e004u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x54e008: 0x213102b  sltu        $v0, $s0, $s3
    ctx->pc = 0x54e008u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x54e00c: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x54E00Cu;
    {
        const bool branch_taken_0x54e00c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x54E010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54E00Cu;
        // 0x54e010: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54e00c) {
            ctx->pc = 0x54DFD0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54dfd0;
        }
    }
    ctx->pc = 0x54E014u;
    // 0x54e014: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x54e014u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_54e018:
    // 0x54e018: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x54e018u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x54e01c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x54e01cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x54e020: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x54e020u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x54e024: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x54e024u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x54e028: 0x3e00008  jr          $ra
    ctx->pc = 0x54E028u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54E02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54E028u;
        // 0x54e02c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54E028u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54E030u;
}
