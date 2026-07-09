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

// Function: sub_006ABEA8
// Address: 0x6abea8 - 0x6abfa0
void sub_006ABEA8_0x6abea8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006ABEA8_0x6abea8");
#endif

    switch (ctx->pc) {
        case 0x6abec8u: goto label_6abec8;
        case 0x6abef0u: goto label_6abef0;
        case 0x6abf10u: goto label_6abf10;
        case 0x6abf38u: goto label_6abf38;
        case 0x6abf44u: goto label_6abf44;
        case 0x6abf58u: goto label_6abf58;
        case 0x6abf74u: goto label_6abf74;
        default: break;
    }

    ctx->pc = 0x6abea8u;

    // 0x6abea8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6abea8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6abeac: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6abeacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6abeb0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6abeb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x6abeb4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6abeb4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6abeb8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6abeb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6abebc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6abebcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6abec0: 0xc1aafe8  jal         func_6ABFA0
    ctx->pc = 0x6ABEC0u;
    SET_GPR_U32(ctx, 31, 0x6ABEC8u);
    ctx->pc = 0x6ABEC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ABEC0u;
    // 0x6abec4: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6ABFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6ABFA0u, 0x6ABEC0u, 0x6ABEC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ABEC8u;
label_6abec8:
    // 0x6abec8: 0x8f82b6ec  lw          $v0, -0x4914($gp)
    ctx->pc = 0x6abec8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948588)));
    // 0x6abecc: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x6abeccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6abed0: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x6ABED0u;
    {
        const bool branch_taken_0x6abed0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6ABED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ABED0u;
        // 0x6abed4: 0x2e220006  sltiu       $v0, $s1, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6abed0) {
            ctx->pc = 0x6ABF48u;
            goto label_6abf48;
        }
    }
    ctx->pc = 0x6ABED8u;
    // 0x6abed8: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x6ABED8u;
    {
        const bool branch_taken_0x6abed8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6ABEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ABED8u;
        // 0x6abedc: 0x2e220003  sltiu       $v0, $s1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6abed8) {
            ctx->pc = 0x6ABF48u;
            goto label_6abf48;
        }
    }
    ctx->pc = 0x6ABEE0u;
    // 0x6abee0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6ABEE0u;
    {
        const bool branch_taken_0x6abee0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6abee0) {
            ctx->pc = 0x6ABF08u;
            goto label_6abf08;
        }
    }
    ctx->pc = 0x6ABEE8u;
    // 0x6abee8: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x6ABEE8u;
    SET_GPR_U32(ctx, 31, 0x6ABEF0u);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x6ABEE8u, 0x6ABEF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ABEF0u;
label_6abef0:
    // 0x6abef0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6ABEF0u;
    {
        const bool branch_taken_0x6abef0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6ABEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ABEF0u;
        // 0x6abef4: 0x3c103154  lui         $s0, 0x3154 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)12628 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6abef0) {
            ctx->pc = 0x6ABF00u;
            goto label_6abf00;
        }
    }
    ctx->pc = 0x6ABEF8u;
    // 0x6abef8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x6ABEF8u;
    {
        const bool branch_taken_0x6abef8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6ABEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ABEF8u;
        // 0x6abefc: 0x36104250  ori         $s0, $s0, 0x4250 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)16976);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6abef8) {
            ctx->pc = 0x6ABF30u;
            goto label_6abf30;
        }
    }
    ctx->pc = 0x6ABF00u;
label_6abf00:
    // 0x6abf00: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6ABF00u;
    {
        const bool branch_taken_0x6abf00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6ABF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ABF00u;
        // 0x6abf04: 0x3c023254  lui         $v0, 0x3254 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12884 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6abf00) {
            ctx->pc = 0x6ABF24u;
            goto label_6abf24;
        }
    }
    ctx->pc = 0x6ABF08u;
label_6abf08:
    // 0x6abf08: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x6ABF08u;
    SET_GPR_U32(ctx, 31, 0x6ABF10u);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x6ABF08u, 0x6ABF10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ABF10u;
label_6abf10:
    // 0x6abf10: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6ABF10u;
    {
        const bool branch_taken_0x6abf10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6ABF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ABF10u;
        // 0x6abf14: 0x3c103144  lui         $s0, 0x3144 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)12612 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6abf10) {
            ctx->pc = 0x6ABF20u;
            goto label_6abf20;
        }
    }
    ctx->pc = 0x6ABF18u;
    // 0x6abf18: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6ABF18u;
    {
        const bool branch_taken_0x6abf18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6ABF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ABF18u;
        // 0x6abf1c: 0x36104250  ori         $s0, $s0, 0x4250 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)16976);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6abf18) {
            ctx->pc = 0x6ABF30u;
            goto label_6abf30;
        }
    }
    ctx->pc = 0x6ABF20u;
label_6abf20:
    // 0x6abf20: 0x3c023244  lui         $v0, 0x3244
    ctx->pc = 0x6abf20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12868 << 16));
label_6abf24:
    // 0x6abf24: 0x34424250  ori         $v0, $v0, 0x4250
    ctx->pc = 0x6abf24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16976);
    // 0x6abf28: 0x36104250  ori         $s0, $s0, 0x4250
    ctx->pc = 0x6abf28u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)16976);
    // 0x6abf2c: 0x52800b  movn        $s0, $v0, $s2
    ctx->pc = 0x6abf2cu;
    if (GPR_U64(ctx, 18) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
label_6abf30:
    // 0x6abf30: 0xc1ab404  jal         func_6AD010
    ctx->pc = 0x6ABF30u;
    SET_GPR_U32(ctx, 31, 0x6ABF38u);
    ctx->pc = 0x6ABF34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ABF30u;
    // 0x6abf34: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6AD010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AD010u, 0x6ABF30u, 0x6ABF38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ABF38u;
label_6abf38:
    // 0x6abf38: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6abf38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6abf3c: 0xc1bcb8a  jal         func_6F2E28
    ctx->pc = 0x6ABF3Cu;
    SET_GPR_U32(ctx, 31, 0x6ABF44u);
    ctx->pc = 0x6ABF40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ABF3Cu;
    // 0x6abf40: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2E28u, 0x6ABF3Cu, 0x6ABF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ABF44u;
label_6abf44:
    // 0x6abf44: 0xaf82b6fc  sw          $v0, -0x4904($gp)
    ctx->pc = 0x6abf44u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294948604), GPR_U32(ctx, 2));
label_6abf48:
    // 0x6abf48: 0x16200006  bnez        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x6ABF48u;
    {
        const bool branch_taken_0x6abf48 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x6ABF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ABF48u;
        // 0x6abf4c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6abf48) {
            ctx->pc = 0x6ABF64u;
            goto label_6abf64;
        }
    }
    ctx->pc = 0x6ABF50u;
    // 0x6abf50: 0xc16b352  jal         func_5ACD48
    ctx->pc = 0x6ABF50u;
    SET_GPR_U32(ctx, 31, 0x6ABF58u);
    ctx->pc = 0x6ABF54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ABF50u;
    // 0x6abf54: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ACD48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ACD48u, 0x6ABF50u, 0x6ABF58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ABF58u;
label_6abf58:
    // 0x6abf58: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6ABF58u;
    {
        const bool branch_taken_0x6abf58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6ABF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ABF58u;
        // 0x6abf5c: 0x8f82b6fc  lw          $v0, -0x4904($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948604)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6abf58) {
            ctx->pc = 0x6ABF7Cu;
            goto label_6abf7c;
        }
    }
    ctx->pc = 0x6ABF60u;
    // 0x6abf60: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x6abf60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_6abf64:
    // 0x6abf64: 0x16220008  bne         $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6ABF64u;
    {
        const bool branch_taken_0x6abf64 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x6ABF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ABF64u;
        // 0x6abf68: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6abf64) {
            ctx->pc = 0x6ABF88u;
            goto label_6abf88;
        }
    }
    ctx->pc = 0x6ABF6Cu;
    // 0x6abf6c: 0xc16b364  jal         func_5ACD90
    ctx->pc = 0x6ABF6Cu;
    SET_GPR_U32(ctx, 31, 0x6ABF74u);
    ctx->pc = 0x6ABF70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ABF6Cu;
    // 0x6abf70: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ACD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ACD90u, 0x6ABF6Cu, 0x6ABF74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ABF74u;
label_6abf74:
    // 0x6abf74: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6ABF74u;
    {
        const bool branch_taken_0x6abf74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6ABF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ABF74u;
        // 0x6abf78: 0x8f82b6fc  lw          $v0, -0x4904($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948604)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6abf74) {
            ctx->pc = 0x6ABF84u;
            goto label_6abf84;
        }
    }
    ctx->pc = 0x6ABF7Cu;
label_6abf7c:
    // 0x6abf7c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x6abf7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x6abf80: 0xaf82b6fc  sw          $v0, -0x4904($gp)
    ctx->pc = 0x6abf80u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294948604), GPR_U32(ctx, 2));
label_6abf84:
    // 0x6abf84: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6abf84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_6abf88:
    // 0x6abf88: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6abf88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6abf8c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x6abf8cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6abf90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6abf90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6abf94: 0x3e00008  jr          $ra
    ctx->pc = 0x6ABF94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6ABF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ABF94u;
        // 0x6abf98: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6ABF94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6ABF9Cu;
    // 0x6abf9c: 0x0  nop
    ctx->pc = 0x6abf9cu;
    // NOP
}
