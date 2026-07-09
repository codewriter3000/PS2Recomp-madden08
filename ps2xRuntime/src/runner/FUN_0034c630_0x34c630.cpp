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

// Function: FUN_0034c630
// Address: 0x34c630 - 0x34c6d8
void FUN_0034c630_0x34c630(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0034c630_0x34c630");
#endif

    switch (ctx->pc) {
        case 0x34c630u: goto label_34c630;
        case 0x34c634u: goto label_34c634;
        case 0x34c638u: goto label_34c638;
        case 0x34c63cu: goto label_34c63c;
        case 0x34c640u: goto label_34c640;
        case 0x34c644u: goto label_34c644;
        case 0x34c648u: goto label_34c648;
        case 0x34c64cu: goto label_34c64c;
        case 0x34c650u: goto label_34c650;
        case 0x34c654u: goto label_34c654;
        case 0x34c658u: goto label_34c658;
        case 0x34c65cu: goto label_34c65c;
        case 0x34c660u: goto label_34c660;
        case 0x34c664u: goto label_34c664;
        case 0x34c668u: goto label_34c668;
        case 0x34c66cu: goto label_34c66c;
        case 0x34c670u: goto label_34c670;
        case 0x34c674u: goto label_34c674;
        case 0x34c678u: goto label_34c678;
        case 0x34c67cu: goto label_34c67c;
        case 0x34c680u: goto label_34c680;
        case 0x34c684u: goto label_34c684;
        case 0x34c688u: goto label_34c688;
        case 0x34c68cu: goto label_34c68c;
        case 0x34c690u: goto label_34c690;
        case 0x34c694u: goto label_34c694;
        case 0x34c698u: goto label_34c698;
        case 0x34c69cu: goto label_34c69c;
        case 0x34c6a0u: goto label_34c6a0;
        case 0x34c6a4u: goto label_34c6a4;
        case 0x34c6a8u: goto label_34c6a8;
        case 0x34c6acu: goto label_34c6ac;
        case 0x34c6b0u: goto label_34c6b0;
        case 0x34c6b4u: goto label_34c6b4;
        case 0x34c6b8u: goto label_34c6b8;
        case 0x34c6bcu: goto label_34c6bc;
        case 0x34c6c0u: goto label_34c6c0;
        case 0x34c6c4u: goto label_34c6c4;
        case 0x34c6c8u: goto label_34c6c8;
        case 0x34c6ccu: goto label_34c6cc;
        case 0x34c6d0u: goto label_34c6d0;
        case 0x34c6d4u: goto label_34c6d4;
        default: break;
    }

    ctx->pc = 0x34c630u;

label_34c630:
    // 0x34c630: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x34c630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_34c634:
    // 0x34c634: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x34c634u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_34c638:
    // 0x34c638: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x34c638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_34c63c:
    // 0x34c63c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x34c63cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_34c640:
    // 0x34c640: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x34c640u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_34c644:
    // 0x34c644: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x34c644u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_34c648:
    // 0x34c648: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x34c648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_34c64c:
    // 0x34c64c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34c64cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34c650:
    // 0x34c650: 0xc116fac  jal         func_45BEB0
label_34c654:
    if (ctx->pc == 0x34C654u) {
        ctx->pc = 0x34C654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C650u;
        // 0x34c654: 0x26040034  addiu       $a0, $s0, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 52));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C658u;
        goto label_34c658;
    }
    ctx->pc = 0x34C650u;
    SET_GPR_U32(ctx, 31, 0x34C658u);
    ctx->pc = 0x34C654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C650u;
    // 0x34c654: 0x26040034  addiu       $a0, $s0, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BEB0u, 0x34C650u, 0x34C658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C658u;
label_34c658:
    // 0x34c658: 0x8e020054  lw          $v0, 0x54($s0)
    ctx->pc = 0x34c658u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
label_34c65c:
    // 0x34c65c: 0x16620005  bne         $s3, $v0, . + 4 + (0x5 << 2)
label_34c660:
    if (ctx->pc == 0x34C660u) {
        ctx->pc = 0x34C660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C65Cu;
        // 0x34c660: 0x26120008  addiu       $s2, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C664u;
        goto label_34c664;
    }
    ctx->pc = 0x34C65Cu;
    {
        const bool branch_taken_0x34c65c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x34C660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C65Cu;
        // 0x34c660: 0x26120008  addiu       $s2, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34c65c) {
            ctx->pc = 0x34C674u;
            goto label_34c674;
        }
    }
    ctx->pc = 0x34C664u;
label_34c664:
    // 0x34c664: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34c664u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34c668:
    // 0x34c668: 0xc0d3154  jal         func_34C550
label_34c66c:
    if (ctx->pc == 0x34C66Cu) {
        ctx->pc = 0x34C66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C668u;
        // 0x34c66c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C670u;
        goto label_34c670;
    }
    ctx->pc = 0x34C668u;
    SET_GPR_U32(ctx, 31, 0x34C670u);
    ctx->pc = 0x34C66Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C668u;
    // 0x34c66c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34C550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34C550u, 0x34C668u, 0x34C670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C670u;
label_34c670:
    // 0x34c670: 0x26120008  addiu       $s2, $s0, 0x8
    ctx->pc = 0x34c670u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_34c674:
    // 0x34c674: 0x8e51000c  lw          $s1, 0xC($s2)
    ctx->pc = 0x34c674u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_34c678:
    // 0x34c678: 0x12200010  beqz        $s1, . + 4 + (0x10 << 2)
label_34c67c:
    if (ctx->pc == 0x34C67Cu) {
        ctx->pc = 0x34C67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C678u;
        // 0x34c67c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C680u;
        goto label_34c680;
    }
    ctx->pc = 0x34C678u;
    {
        const bool branch_taken_0x34c678 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x34C67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C678u;
        // 0x34c67c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34c678) {
            ctx->pc = 0x34C6BCu;
            goto label_34c6bc;
        }
    }
    ctx->pc = 0x34C680u;
label_34c680:
    // 0x34c680: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x34c680u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34c684:
    // 0x34c684: 0x0  nop
    ctx->pc = 0x34c684u;
    // NOP
label_34c688:
    // 0x34c688: 0xc117016  jal         func_45C058
label_34c68c:
    if (ctx->pc == 0x34C68Cu) {
        ctx->pc = 0x34C68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C688u;
        // 0x34c68c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C690u;
        goto label_34c690;
    }
    ctx->pc = 0x34C688u;
    SET_GPR_U32(ctx, 31, 0x34C690u);
    ctx->pc = 0x34C68Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C688u;
    // 0x34c68c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x34C688u, 0x34C690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C690u;
label_34c690:
    // 0x34c690: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x34c690u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_34c694:
    // 0x34c694: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x34c694u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_34c698:
    // 0x34c698: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x34c698u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_34c69c:
    // 0x34c69c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x34c69cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_34c6a0:
    // 0x34c6a0: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x34c6a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_34c6a4:
    // 0x34c6a4: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x34c6a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_34c6a8:
    // 0x34c6a8: 0x60f809  jalr        $v1
label_34c6ac:
    if (ctx->pc == 0x34C6ACu) {
        ctx->pc = 0x34C6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C6A8u;
        // 0x34c6ac: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C6B0u;
        goto label_34c6b0;
    }
    ctx->pc = 0x34C6A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x34C6B0u);
        ctx->pc = 0x34C6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C6A8u;
        // 0x34c6ac: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34C6A8u, 0x34C6B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34C6B0u;
label_34c6b0:
    // 0x34c6b0: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x34c6b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_34c6b4:
    // 0x34c6b4: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
label_34c6b8:
    if (ctx->pc == 0x34C6B8u) {
        ctx->pc = 0x34C6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C6B4u;
        // 0x34c6b8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C6BCu;
        goto label_34c6bc;
    }
    ctx->pc = 0x34C6B4u;
    {
        const bool branch_taken_0x34c6b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x34C6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C6B4u;
        // 0x34c6b8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34c6b4) {
            ctx->pc = 0x34C688u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_34c688;
        }
    }
    ctx->pc = 0x34C6BCu;
label_34c6bc:
    // 0x34c6bc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x34c6bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_34c6c0:
    // 0x34c6c0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x34c6c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_34c6c4:
    // 0x34c6c4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x34c6c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_34c6c8:
    // 0x34c6c8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x34c6c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_34c6cc:
    // 0x34c6cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34c6ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34c6d0:
    // 0x34c6d0: 0x3e00008  jr          $ra
label_34c6d4:
    if (ctx->pc == 0x34C6D4u) {
        ctx->pc = 0x34C6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C6D0u;
        // 0x34c6d4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C6D8u;
        goto label_fallthrough_0x34c6d0;
    }
    ctx->pc = 0x34C6D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34C6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C6D0u;
        // 0x34c6d4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34C6D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x34c6d0:
    ctx->pc = 0x34C6D8u;
}
