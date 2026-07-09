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

// Function: FUN_006ccf30
// Address: 0x6ccf30 - 0x6cd040
void FUN_006ccf30_0x6ccf30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006ccf30_0x6ccf30");
#endif

    switch (ctx->pc) {
        case 0x6ccf78u: goto label_6ccf78;
        case 0x6ccfa4u: goto label_6ccfa4;
        case 0x6ccfb8u: goto label_6ccfb8;
        case 0x6ccff0u: goto label_6ccff0;
        case 0x6cd004u: goto label_6cd004;
        case 0x6cd024u: goto label_6cd024;
        default: break;
    }

    ctx->pc = 0x6ccf30u;

    // 0x6ccf30: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6ccf30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6ccf34: 0x9783be20  lhu         $v1, -0x41E0($gp)
    ctx->pc = 0x6ccf34u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294950432)));
    // 0x6ccf38: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6ccf38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6ccf3c: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x6ccf3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x6ccf40: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6ccf40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6ccf44: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6ccf44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ccf48: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6ccf48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6ccf4c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6ccf4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ccf50: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6ccf50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6ccf54: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x6ccf54u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ccf58: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6CCF58u;
    {
        const bool branch_taken_0x6ccf58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6CCF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CCF58u;
        // 0x6ccf5c: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ccf58) {
            ctx->pc = 0x6CCF80u;
            goto label_6ccf80;
        }
    }
    ctx->pc = 0x6CCF60u;
    // 0x6ccf60: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6ccf60u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6ccf64: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6ccf64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ccf68: 0x24a584e8  addiu       $a1, $a1, -0x7B18
    ctx->pc = 0x6ccf68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935784));
    // 0x6ccf6c: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x6ccf6cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x6ccf70: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6CCF70u;
    SET_GPR_U32(ctx, 31, 0x6CCF78u);
    ctx->pc = 0x6CCF74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CCF70u;
    // 0x6ccf74: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6CCF70u, 0x6CCF78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CCF78u;
label_6ccf78:
    // 0x6ccf78: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6CCF78u;
    {
        const bool branch_taken_0x6ccf78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CCF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CCF78u;
        // 0x6ccf7c: 0x8fa70004  lw          $a3, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ccf78) {
            ctx->pc = 0x6CCF8Cu;
            goto label_6ccf8c;
        }
    }
    ctx->pc = 0x6CCF80u;
label_6ccf80:
    // 0x6ccf80: 0x9782be20  lhu         $v0, -0x41E0($gp)
    ctx->pc = 0x6ccf80u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294950432)));
    // 0x6ccf84: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x6ccf84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x6ccf88: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x6ccf88u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_6ccf8c:
    // 0x6ccf8c: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6ccf8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6ccf90: 0x24a58520  addiu       $a1, $a1, -0x7AE0
    ctx->pc = 0x6ccf90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935840));
    // 0x6ccf94: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x6ccf94u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x6ccf98: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6ccf98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ccf9c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6CCF9Cu;
    SET_GPR_U32(ctx, 31, 0x6CCFA4u);
    ctx->pc = 0x6CCFA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CCF9Cu;
    // 0x6ccfa0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6CCF9Cu, 0x6CCFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CCFA4u;
label_6ccfa4:
    // 0x6ccfa4: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6ccfa4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6ccfa8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6ccfa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ccfac: 0x24a58568  addiu       $a1, $a1, -0x7A98
    ctx->pc = 0x6ccfacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935912));
    // 0x6ccfb0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6CCFB0u;
    SET_GPR_U32(ctx, 31, 0x6CCFB8u);
    ctx->pc = 0x6CCFB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CCFB0u;
    // 0x6ccfb4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6CCFB0u, 0x6CCFB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CCFB8u;
label_6ccfb8:
    // 0x6ccfb8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6ccfb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ccfbc: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x6ccfbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x6ccfc0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6ccfc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6ccfc4: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6CCFC4u;
    {
        const bool branch_taken_0x6ccfc4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6CCFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CCFC4u;
        // 0x6ccfc8: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ccfc4) {
            ctx->pc = 0x6CCFD4u;
            goto label_6ccfd4;
        }
    }
    ctx->pc = 0x6CCFCCu;
    // 0x6ccfcc: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x6CCFCCu;
    {
        const bool branch_taken_0x6ccfcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6CCFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CCFCCu;
        // 0x6ccfd0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ccfcc) {
            ctx->pc = 0x6CD00Cu;
            goto label_6cd00c;
        }
    }
    ctx->pc = 0x6CCFD4u;
label_6ccfd4:
    // 0x6ccfd4: 0x1480000d  bnez        $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x6CCFD4u;
    {
        const bool branch_taken_0x6ccfd4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x6CCFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CCFD4u;
        // 0x6ccfd8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ccfd4) {
            ctx->pc = 0x6CD00Cu;
            goto label_6cd00c;
        }
    }
    ctx->pc = 0x6CCFDCu;
    // 0x6ccfdc: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x6ccfdcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6ccfe0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6ccfe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ccfe4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x6ccfe4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6ccfe8: 0xc076ad0  jal         func_1DAB40
    ctx->pc = 0x6CCFE8u;
    SET_GPR_U32(ctx, 31, 0x6CCFF0u);
    ctx->pc = 0x6CCFECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CCFE8u;
    // 0x6ccfec: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DAB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DAB40u, 0x6CCFE8u, 0x6CCFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CCFF0u;
label_6ccff0:
    // 0x6ccff0: 0x3c050093  lui         $a1, 0x93
    ctx->pc = 0x6ccff0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)147 << 16));
    // 0x6ccff4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6ccff4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ccff8: 0x24a549a0  addiu       $a1, $a1, 0x49A0
    ctx->pc = 0x6ccff8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18848));
    // 0x6ccffc: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x6CCFFCu;
    SET_GPR_U32(ctx, 31, 0x6CD004u);
    ctx->pc = 0x6CD000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CCFFCu;
    // 0x6cd000: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x6CCFFCu, 0x6CD004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CD004u;
label_6cd004:
    // 0x6cd004: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6CD004u;
    {
        const bool branch_taken_0x6cd004 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CD008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CD004u;
        // 0x6cd008: 0x8f82be34  lw          $v0, -0x41CC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950452)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cd004) {
            ctx->pc = 0x6CD028u;
            goto label_6cd028;
        }
    }
    ctx->pc = 0x6CD00Cu;
label_6cd00c:
    // 0x6cd00c: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6cd00cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6cd010: 0xaf82be34  sw          $v0, -0x41CC($gp)
    ctx->pc = 0x6cd010u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294950452), GPR_U32(ctx, 2));
    // 0x6cd014: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6cd014u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cd018: 0x24a58590  addiu       $a1, $a1, -0x7A70
    ctx->pc = 0x6cd018u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935952));
    // 0x6cd01c: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x6CD01Cu;
    SET_GPR_U32(ctx, 31, 0x6CD024u);
    ctx->pc = 0x6CD020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CD01Cu;
    // 0x6cd020: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x6CD01Cu, 0x6CD024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CD024u;
label_6cd024:
    // 0x6cd024: 0x8f82be34  lw          $v0, -0x41CC($gp)
    ctx->pc = 0x6cd024u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950452)));
label_6cd028:
    // 0x6cd028: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6cd028u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6cd02c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6cd02cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6cd030: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6cd030u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6cd034: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6cd034u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6cd038: 0x3e00008  jr          $ra
    ctx->pc = 0x6CD038u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CD03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CD038u;
        // 0x6cd03c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CD038u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CD040u;
}
