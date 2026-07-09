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

// Function: FUN_0039aa58
// Address: 0x39aa58 - 0x39aaf4
void FUN_0039aa58_0x39aa58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039aa58_0x39aa58");
#endif

    switch (ctx->pc) {
        case 0x39aa58u: goto label_39aa58;
        case 0x39aa5cu: goto label_39aa5c;
        case 0x39aa60u: goto label_39aa60;
        case 0x39aa64u: goto label_39aa64;
        case 0x39aa68u: goto label_39aa68;
        case 0x39aa6cu: goto label_39aa6c;
        case 0x39aa70u: goto label_39aa70;
        case 0x39aa74u: goto label_39aa74;
        case 0x39aa78u: goto label_39aa78;
        case 0x39aa7cu: goto label_39aa7c;
        case 0x39aa80u: goto label_39aa80;
        case 0x39aa84u: goto label_39aa84;
        case 0x39aa88u: goto label_39aa88;
        case 0x39aa8cu: goto label_39aa8c;
        case 0x39aa90u: goto label_39aa90;
        case 0x39aa94u: goto label_39aa94;
        case 0x39aa98u: goto label_39aa98;
        case 0x39aa9cu: goto label_39aa9c;
        case 0x39aaa0u: goto label_39aaa0;
        case 0x39aaa4u: goto label_39aaa4;
        case 0x39aaa8u: goto label_39aaa8;
        case 0x39aaacu: goto label_39aaac;
        case 0x39aab0u: goto label_39aab0;
        case 0x39aab4u: goto label_39aab4;
        case 0x39aab8u: goto label_39aab8;
        case 0x39aabcu: goto label_39aabc;
        case 0x39aac0u: goto label_39aac0;
        case 0x39aac4u: goto label_39aac4;
        case 0x39aac8u: goto label_39aac8;
        case 0x39aaccu: goto label_39aacc;
        case 0x39aad0u: goto label_39aad0;
        case 0x39aad4u: goto label_39aad4;
        case 0x39aad8u: goto label_39aad8;
        case 0x39aadcu: goto label_39aadc;
        case 0x39aae0u: goto label_39aae0;
        case 0x39aae4u: goto label_39aae4;
        case 0x39aae8u: goto label_39aae8;
        case 0x39aaecu: goto label_39aaec;
        case 0x39aaf0u: goto label_39aaf0;
        default: break;
    }

    ctx->pc = 0x39aa58u;

label_39aa58:
    // 0x39aa58: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x39aa58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_39aa5c:
    // 0x39aa5c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39aa5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39aa60:
    // 0x39aa60: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x39aa60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_39aa64:
    // 0x39aa64: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x39aa64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_39aa68:
    // 0x39aa68: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x39aa68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_39aa6c:
    // 0x39aa6c: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
label_39aa70:
    if (ctx->pc == 0x39AA70u) {
        ctx->pc = 0x39AA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AA6Cu;
        // 0x39aa70: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AA74u;
        goto label_39aa74;
    }
    ctx->pc = 0x39AA6Cu;
    {
        const bool branch_taken_0x39aa6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39AA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AA6Cu;
        // 0x39aa70: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39aa6c) {
            ctx->pc = 0x39AAD4u;
            goto label_39aad4;
        }
    }
    ctx->pc = 0x39AA74u;
label_39aa74:
    // 0x39aa74: 0xc0e94d2  jal         func_3A5348
label_39aa78:
    if (ctx->pc == 0x39AA78u) {
        ctx->pc = 0x39AA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AA74u;
        // 0x39aa78: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AA7Cu;
        goto label_39aa7c;
    }
    ctx->pc = 0x39AA74u;
    SET_GPR_U32(ctx, 31, 0x39AA7Cu);
    ctx->pc = 0x39AA78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39AA74u;
    // 0x39aa78: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x39AA74u, 0x39AA7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39AA7Cu;
label_39aa7c:
    // 0x39aa7c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x39aa7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39aa80:
    // 0x39aa80: 0xc0e94b8  jal         func_3A52E0
label_39aa84:
    if (ctx->pc == 0x39AA84u) {
        ctx->pc = 0x39AA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AA80u;
        // 0x39aa84: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AA88u;
        goto label_39aa88;
    }
    ctx->pc = 0x39AA80u;
    SET_GPR_U32(ctx, 31, 0x39AA88u);
    ctx->pc = 0x39AA84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39AA80u;
    // 0x39aa84: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39AA80u, 0x39AA88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39AA88u;
label_39aa88:
    // 0x39aa88: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x39aa88u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39aa8c:
    // 0x39aa8c: 0xc0e94b8  jal         func_3A52E0
label_39aa90:
    if (ctx->pc == 0x39AA90u) {
        ctx->pc = 0x39AA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AA8Cu;
        // 0x39aa90: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AA94u;
        goto label_39aa94;
    }
    ctx->pc = 0x39AA8Cu;
    SET_GPR_U32(ctx, 31, 0x39AA94u);
    ctx->pc = 0x39AA90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39AA8Cu;
    // 0x39aa90: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39AA8Cu, 0x39AA94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39AA94u;
label_39aa94:
    // 0x39aa94: 0x8f843810  lw          $a0, 0x3810($gp)
    ctx->pc = 0x39aa94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14352)));
label_39aa98:
    // 0x39aa98: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x39aa98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39aa9c:
    // 0x39aa9c: 0xc0e6998  jal         func_39A660
label_39aaa0:
    if (ctx->pc == 0x39AAA0u) {
        ctx->pc = 0x39AAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AA9Cu;
        // 0x39aaa0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AAA4u;
        goto label_39aaa4;
    }
    ctx->pc = 0x39AA9Cu;
    SET_GPR_U32(ctx, 31, 0x39AAA4u);
    ctx->pc = 0x39AAA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39AA9Cu;
    // 0x39aaa0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x39A660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x39A660u, 0x39AA9Cu, 0x39AAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39AAA4u;
label_39aaa4:
    // 0x39aaa4: 0x8c47001c  lw          $a3, 0x1C($v0)
    ctx->pc = 0x39aaa4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_39aaa8:
    // 0x39aaa8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x39aaa8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39aaac:
    // 0x39aaac: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x39aaacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_39aab0:
    // 0x39aab0: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x39aab0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_39aab4:
    // 0x39aab4: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x39aab4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_39aab8:
    // 0x39aab8: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x39aab8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_39aabc:
    // 0x39aabc: 0x40f809  jalr        $v0
label_39aac0:
    if (ctx->pc == 0x39AAC0u) {
        ctx->pc = 0x39AAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AABCu;
        // 0x39aac0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AAC4u;
        goto label_39aac4;
    }
    ctx->pc = 0x39AABCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x39AAC4u);
        ctx->pc = 0x39AAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AABCu;
        // 0x39aac0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39AABCu, 0x39AAC4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39AAC4u;
label_39aac4:
    // 0x39aac4: 0xc0e9506  jal         func_3A5418
label_39aac8:
    if (ctx->pc == 0x39AAC8u) {
        ctx->pc = 0x39AAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AAC4u;
        // 0x39aac8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AACCu;
        goto label_39aacc;
    }
    ctx->pc = 0x39AAC4u;
    SET_GPR_U32(ctx, 31, 0x39AACCu);
    ctx->pc = 0x39AAC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39AAC4u;
    // 0x39aac8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x39AAC4u, 0x39AACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39AACCu;
label_39aacc:
    // 0x39aacc: 0x10000004  b           . + 4 + (0x4 << 2)
label_39aad0:
    if (ctx->pc == 0x39AAD0u) {
        ctx->pc = 0x39AAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AACCu;
        // 0x39aad0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AAD4u;
        goto label_39aad4;
    }
    ctx->pc = 0x39AACCu;
    {
        const bool branch_taken_0x39aacc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39AAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AACCu;
        // 0x39aad0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39aacc) {
            ctx->pc = 0x39AAE0u;
            goto label_39aae0;
        }
    }
    ctx->pc = 0x39AAD4u;
label_39aad4:
    // 0x39aad4: 0xc0e94f0  jal         func_3A53C0
label_39aad8:
    if (ctx->pc == 0x39AAD8u) {
        ctx->pc = 0x39AADCu;
        goto label_39aadc;
    }
    ctx->pc = 0x39AAD4u;
    SET_GPR_U32(ctx, 31, 0x39AADCu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39AAD4u, 0x39AADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39AADCu;
label_39aadc:
    // 0x39aadc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x39aadcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_39aae0:
    // 0x39aae0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x39aae0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_39aae4:
    // 0x39aae4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x39aae4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39aae8:
    // 0x39aae8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39aae8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39aaec:
    // 0x39aaec: 0x3e00008  jr          $ra
label_39aaf0:
    if (ctx->pc == 0x39AAF0u) {
        ctx->pc = 0x39AAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AAECu;
        // 0x39aaf0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AAF4u;
        goto label_fallthrough_0x39aaec;
    }
    ctx->pc = 0x39AAECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39AAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AAECu;
        // 0x39aaf0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39AAECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x39aaec:
    ctx->pc = 0x39AAF4u;
}
