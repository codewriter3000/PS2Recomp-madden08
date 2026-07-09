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

// Function: sub_003FE620
// Address: 0x3fe620 - 0x3fe720
void sub_003FE620_0x3fe620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003FE620_0x3fe620");
#endif

    switch (ctx->pc) {
        case 0x3fe650u: goto label_3fe650;
        case 0x3fe6b0u: goto label_3fe6b0;
        case 0x3fe6e8u: goto label_3fe6e8;
        default: break;
    }

    ctx->pc = 0x3fe620u;

    // 0x3fe620: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3fe620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3fe624: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x3fe624u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fe628: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3fe628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3fe62c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3fe62cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x3fe630: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3fe630u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fe634: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3fe634u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x3fe638: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x3fe638u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fe63c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3fe63cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3fe640: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x3fe640u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x3fe644: 0x10800016  beqz        $a0, . + 4 + (0x16 << 2)
    ctx->pc = 0x3FE644u;
    {
        const bool branch_taken_0x3fe644 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FE648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FE644u;
        // 0x3fe648: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fe644) {
            ctx->pc = 0x3FE6A0u;
            goto label_3fe6a0;
        }
    }
    ctx->pc = 0x3FE64Cu;
    // 0x3fe64c: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x3fe64cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_3fe650:
    // 0x3fe650: 0x1452000e  bne         $v0, $s2, . + 4 + (0xE << 2)
    ctx->pc = 0x3FE650u;
    {
        const bool branch_taken_0x3fe650 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x3fe650) {
            ctx->pc = 0x3FE68Cu;
            goto label_3fe68c;
        }
    }
    ctx->pc = 0x3FE658u;
    // 0x3fe658: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x3fe658u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x3fe65c: 0x1451000b  bne         $v0, $s1, . + 4 + (0xB << 2)
    ctx->pc = 0x3FE65Cu;
    {
        const bool branch_taken_0x3fe65c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x3fe65c) {
            ctx->pc = 0x3FE68Cu;
            goto label_3fe68c;
        }
    }
    ctx->pc = 0x3FE664u;
    // 0x3fe664: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3FE664u;
    {
        const bool branch_taken_0x3fe664 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3FE668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FE664u;
        // 0x3fe668: 0x8c82002c  lw          $v0, 0x2C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fe664) {
            ctx->pc = 0x3FE674u;
            goto label_3fe674;
        }
    }
    ctx->pc = 0x3FE66Cu;
    // 0x3fe66c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3FE66Cu;
    {
        const bool branch_taken_0x3fe66c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FE670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FE66Cu;
        // 0x3fe670: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fe66c) {
            ctx->pc = 0x3FE678u;
            goto label_3fe678;
        }
    }
    ctx->pc = 0x3FE674u;
label_3fe674:
    // 0x3fe674: 0xac62002c  sw          $v0, 0x2C($v1)
    ctx->pc = 0x3fe674u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 44), GPR_U32(ctx, 2));
label_3fe678:
    // 0x3fe678: 0x8c830014  lw          $v1, 0x14($a0)
    ctx->pc = 0x3fe678u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x3fe67c: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x3fe67cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x3fe680: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x3fe680u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fe684: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3fe684u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x3fe688: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x3fe688u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
label_3fe68c:
    // 0x3fe68c: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3FE68Cu;
    {
        const bool branch_taken_0x3fe68c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FE690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FE68Cu;
        // 0x3fe690: 0x80182d  daddu       $v1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fe68c) {
            ctx->pc = 0x3FE6A0u;
            goto label_3fe6a0;
        }
    }
    ctx->pc = 0x3FE694u;
    // 0x3fe694: 0x8c84002c  lw          $a0, 0x2C($a0)
    ctx->pc = 0x3fe694u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x3fe698: 0x5480ffed  bnel        $a0, $zero, . + 4 + (-0x13 << 2)
    ctx->pc = 0x3FE698u;
    {
        const bool branch_taken_0x3fe698 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x3fe698) {
            ctx->pc = 0x3FE69Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FE698u;
            // 0x3fe69c: 0x8c82000c  lw          $v0, 0xC($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FE650u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3fe650;
        }
    }
    ctx->pc = 0x3FE6A0u;
label_3fe6a0:
    // 0x3fe6a0: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x3fe6a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x3fe6a4: 0x10800017  beqz        $a0, . + 4 + (0x17 << 2)
    ctx->pc = 0x3FE6A4u;
    {
        const bool branch_taken_0x3fe6a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FE6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FE6A4u;
        // 0x3fe6a8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fe6a4) {
            ctx->pc = 0x3FE704u;
            goto label_3fe704;
        }
    }
    ctx->pc = 0x3FE6ACu;
    // 0x3fe6ac: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x3fe6acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_3fe6b0:
    // 0x3fe6b0: 0x1452000e  bne         $v0, $s2, . + 4 + (0xE << 2)
    ctx->pc = 0x3FE6B0u;
    {
        const bool branch_taken_0x3fe6b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x3fe6b0) {
            ctx->pc = 0x3FE6ECu;
            goto label_3fe6ec;
        }
    }
    ctx->pc = 0x3FE6B8u;
    // 0x3fe6b8: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x3fe6b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x3fe6bc: 0x1451000b  bne         $v0, $s1, . + 4 + (0xB << 2)
    ctx->pc = 0x3FE6BCu;
    {
        const bool branch_taken_0x3fe6bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x3fe6bc) {
            ctx->pc = 0x3FE6ECu;
            goto label_3fe6ec;
        }
    }
    ctx->pc = 0x3FE6C4u;
    // 0x3fe6c4: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3FE6C4u;
    {
        const bool branch_taken_0x3fe6c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3FE6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FE6C4u;
        // 0x3fe6c8: 0x8c820000  lw          $v0, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fe6c4) {
            ctx->pc = 0x3FE6D4u;
            goto label_3fe6d4;
        }
    }
    ctx->pc = 0x3FE6CCu;
    // 0x3fe6cc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3FE6CCu;
    {
        const bool branch_taken_0x3fe6cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FE6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FE6CCu;
        // 0x3fe6d0: 0xae020024  sw          $v0, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fe6cc) {
            ctx->pc = 0x3FE6D8u;
            goto label_3fe6d8;
        }
    }
    ctx->pc = 0x3FE6D4u;
label_3fe6d4:
    // 0x3fe6d4: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x3fe6d4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_3fe6d8:
    // 0x3fe6d8: 0x3c056e72  lui         $a1, 0x6E72
    ctx->pc = 0x3fe6d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28274 << 16));
    // 0x3fe6dc: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x3fe6dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x3fe6e0: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x3FE6E0u;
    SET_GPR_U32(ctx, 31, 0x3FE6E8u);
    ctx->pc = 0x3FE6E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FE6E0u;
    // 0x3fe6e4: 0x34a57363  ori         $a1, $a1, 0x7363 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29539);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3FE6E0u, 0x3FE6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FE6E8u;
label_3fe6e8:
    // 0x3fe6e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x3fe6e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3fe6ec:
    // 0x3fe6ec: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x3FE6ECu;
    {
        const bool branch_taken_0x3fe6ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3fe6ec) {
            ctx->pc = 0x3FE6F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FE6ECu;
            // 0x3fe6f0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FE708u;
            goto label_3fe708;
        }
    }
    ctx->pc = 0x3FE6F4u;
    // 0x3fe6f4: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x3fe6f4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fe6f8: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x3fe6f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3fe6fc: 0x5480ffec  bnel        $a0, $zero, . + 4 + (-0x14 << 2)
    ctx->pc = 0x3FE6FCu;
    {
        const bool branch_taken_0x3fe6fc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x3fe6fc) {
            ctx->pc = 0x3FE700u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FE6FCu;
            // 0x3fe700: 0x8c820014  lw          $v0, 0x14($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FE6B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3fe6b0;
        }
    }
    ctx->pc = 0x3FE704u;
label_3fe704:
    // 0x3fe704: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3fe704u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3fe708:
    // 0x3fe708: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3fe708u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3fe70c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3fe70cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3fe710: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3fe710u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3fe714: 0x3e00008  jr          $ra
    ctx->pc = 0x3FE714u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FE718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FE714u;
        // 0x3fe718: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FE714u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FE71Cu;
    // 0x3fe71c: 0x0  nop
    ctx->pc = 0x3fe71cu;
    // NOP
}
