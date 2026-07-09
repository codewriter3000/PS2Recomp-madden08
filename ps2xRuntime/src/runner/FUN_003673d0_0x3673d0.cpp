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

// Function: FUN_003673d0
// Address: 0x3673d0 - 0x367484
void FUN_003673d0_0x3673d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003673d0_0x3673d0");
#endif

    switch (ctx->pc) {
        case 0x3673d0u: goto label_3673d0;
        case 0x3673d4u: goto label_3673d4;
        case 0x3673d8u: goto label_3673d8;
        case 0x3673dcu: goto label_3673dc;
        case 0x3673e0u: goto label_3673e0;
        case 0x3673e4u: goto label_3673e4;
        case 0x3673e8u: goto label_3673e8;
        case 0x3673ecu: goto label_3673ec;
        case 0x3673f0u: goto label_3673f0;
        case 0x3673f4u: goto label_3673f4;
        case 0x3673f8u: goto label_3673f8;
        case 0x3673fcu: goto label_3673fc;
        case 0x367400u: goto label_367400;
        case 0x367404u: goto label_367404;
        case 0x367408u: goto label_367408;
        case 0x36740cu: goto label_36740c;
        case 0x367410u: goto label_367410;
        case 0x367414u: goto label_367414;
        case 0x367418u: goto label_367418;
        case 0x36741cu: goto label_36741c;
        case 0x367420u: goto label_367420;
        case 0x367424u: goto label_367424;
        case 0x367428u: goto label_367428;
        case 0x36742cu: goto label_36742c;
        case 0x367430u: goto label_367430;
        case 0x367434u: goto label_367434;
        case 0x367438u: goto label_367438;
        case 0x36743cu: goto label_36743c;
        case 0x367440u: goto label_367440;
        case 0x367444u: goto label_367444;
        case 0x367448u: goto label_367448;
        case 0x36744cu: goto label_36744c;
        case 0x367450u: goto label_367450;
        case 0x367454u: goto label_367454;
        case 0x367458u: goto label_367458;
        case 0x36745cu: goto label_36745c;
        case 0x367460u: goto label_367460;
        case 0x367464u: goto label_367464;
        case 0x367468u: goto label_367468;
        case 0x36746cu: goto label_36746c;
        case 0x367470u: goto label_367470;
        case 0x367474u: goto label_367474;
        case 0x367478u: goto label_367478;
        case 0x36747cu: goto label_36747c;
        case 0x367480u: goto label_367480;
        default: break;
    }

    ctx->pc = 0x3673d0u;

label_3673d0:
    // 0x3673d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3673d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3673d4:
    // 0x3673d4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3673d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3673d8:
    // 0x3673d8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3673d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3673dc:
    // 0x3673dc: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3673dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3673e0:
    // 0x3673e0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3673e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3673e4:
    // 0x3673e4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3673e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3673e8:
    // 0x3673e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3673e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3673ec:
    // 0x3673ec: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x3673ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_3673f0:
    // 0x3673f0: 0x2442abc0  addiu       $v0, $v0, -0x5440
    ctx->pc = 0x3673f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945728));
label_3673f4:
    // 0x3673f4: 0x2463ab98  addiu       $v1, $v1, -0x5468
    ctx->pc = 0x3673f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945688));
label_3673f8:
    // 0x3673f8: 0x2484abe8  addiu       $a0, $a0, -0x5418
    ctx->pc = 0x3673f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945768));
label_3673fc:
    // 0x3673fc: 0x8e060214  lw          $a2, 0x214($s0)
    ctx->pc = 0x3673fcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 532)));
label_367400:
    // 0x367400: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x367400u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_367404:
    // 0x367404: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x367404u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_367408:
    // 0x367408: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x367408u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
label_36740c:
    // 0x36740c: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
label_367410:
    if (ctx->pc == 0x367410u) {
        ctx->pc = 0x367410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36740Cu;
        // 0x367410: 0xae040004  sw          $a0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367414u;
        goto label_367414;
    }
    ctx->pc = 0x36740Cu;
    {
        const bool branch_taken_0x36740c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x367410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36740Cu;
        // 0x367410: 0xae040004  sw          $a0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36740c) {
            ctx->pc = 0x36742Cu;
            goto label_36742c;
        }
    }
    ctx->pc = 0x367414u;
label_367414:
    // 0x367414: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x367414u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_367418:
    // 0x367418: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x367418u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_36741c:
    // 0x36741c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x36741cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_367420:
    // 0x367420: 0x60f809  jalr        $v1
label_367424:
    if (ctx->pc == 0x367424u) {
        ctx->pc = 0x367424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367420u;
        // 0x367424: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367428u;
        goto label_367428;
    }
    ctx->pc = 0x367420u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x367428u);
        ctx->pc = 0x367424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367420u;
        // 0x367424: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x367420u, 0x367428u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x367428u;
label_367428:
    // 0x367428: 0xae000214  sw          $zero, 0x214($s0)
    ctx->pc = 0x367428u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 532), GPR_U32(ctx, 0));
label_36742c:
    // 0x36742c: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x36742cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_367430:
    // 0x367430: 0xc117b14  jal         func_45EC50
label_367434:
    if (ctx->pc == 0x367434u) {
        ctx->pc = 0x367434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367430u;
        // 0x367434: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367438u;
        goto label_367438;
    }
    ctx->pc = 0x367430u;
    SET_GPR_U32(ctx, 31, 0x367438u);
    ctx->pc = 0x367434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367430u;
    // 0x367434: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EC50u, 0x367430u, 0x367438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367438u;
label_367438:
    // 0x367438: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x367438u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_36743c:
    // 0x36743c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x36743cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_367440:
    // 0x367440: 0x2442ae60  addiu       $v0, $v0, -0x51A0
    ctx->pc = 0x367440u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946400));
label_367444:
    // 0x367444: 0x2463ae88  addiu       $v1, $v1, -0x5178
    ctx->pc = 0x367444u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946440));
label_367448:
    // 0x367448: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x367448u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
label_36744c:
    // 0x36744c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x36744cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_367450:
    // 0x367450: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x367450u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_367454:
    // 0x367454: 0xc0dd9f8  jal         func_3767E0
label_367458:
    if (ctx->pc == 0x367458u) {
        ctx->pc = 0x367458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367454u;
        // 0x367458: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36745Cu;
        goto label_36745c;
    }
    ctx->pc = 0x367454u;
    SET_GPR_U32(ctx, 31, 0x36745Cu);
    ctx->pc = 0x367458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367454u;
    // 0x367458: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3767E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3767E0u, 0x367454u, 0x36745Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36745Cu;
label_36745c:
    // 0x36745c: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x36745cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_367460:
    // 0x367460: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_367464:
    if (ctx->pc == 0x367464u) {
        ctx->pc = 0x367464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367460u;
        // 0x367464: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367468u;
        goto label_367468;
    }
    ctx->pc = 0x367460u;
    {
        const bool branch_taken_0x367460 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x367460) {
            ctx->pc = 0x367464u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x367460u;
            // 0x367464: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x367474u;
            goto label_367474;
        }
    }
    ctx->pc = 0x367468u;
label_367468:
    // 0x367468: 0xc115cfa  jal         func_4573E8
label_36746c:
    if (ctx->pc == 0x36746Cu) {
        ctx->pc = 0x36746Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367468u;
        // 0x36746c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367470u;
        goto label_367470;
    }
    ctx->pc = 0x367468u;
    SET_GPR_U32(ctx, 31, 0x367470u);
    ctx->pc = 0x36746Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367468u;
    // 0x36746c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x367468u, 0x367470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367470u;
label_367470:
    // 0x367470: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x367470u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_367474:
    // 0x367474: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x367474u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_367478:
    // 0x367478: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x367478u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36747c:
    // 0x36747c: 0x3e00008  jr          $ra
label_367480:
    if (ctx->pc == 0x367480u) {
        ctx->pc = 0x367480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36747Cu;
        // 0x367480: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367484u;
        goto label_fallthrough_0x36747c;
    }
    ctx->pc = 0x36747Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x367480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36747Cu;
        // 0x367480: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36747Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x36747c:
    ctx->pc = 0x367484u;
}
