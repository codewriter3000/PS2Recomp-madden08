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

// Function: sub_0044C5F0
// Address: 0x44c5f0 - 0x44c7c0
void sub_0044C5F0_0x44c5f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0044C5F0_0x44c5f0");
#endif

    switch (ctx->pc) {
        case 0x44c5f0u: goto label_44c5f0;
        case 0x44c5f4u: goto label_44c5f4;
        case 0x44c5f8u: goto label_44c5f8;
        case 0x44c5fcu: goto label_44c5fc;
        case 0x44c600u: goto label_44c600;
        case 0x44c604u: goto label_44c604;
        case 0x44c608u: goto label_44c608;
        case 0x44c60cu: goto label_44c60c;
        case 0x44c610u: goto label_44c610;
        case 0x44c614u: goto label_44c614;
        case 0x44c618u: goto label_44c618;
        case 0x44c61cu: goto label_44c61c;
        case 0x44c620u: goto label_44c620;
        case 0x44c624u: goto label_44c624;
        case 0x44c628u: goto label_44c628;
        case 0x44c62cu: goto label_44c62c;
        case 0x44c630u: goto label_44c630;
        case 0x44c634u: goto label_44c634;
        case 0x44c638u: goto label_44c638;
        case 0x44c63cu: goto label_44c63c;
        case 0x44c640u: goto label_44c640;
        case 0x44c644u: goto label_44c644;
        case 0x44c648u: goto label_44c648;
        case 0x44c64cu: goto label_44c64c;
        case 0x44c650u: goto label_44c650;
        case 0x44c654u: goto label_44c654;
        case 0x44c658u: goto label_44c658;
        case 0x44c65cu: goto label_44c65c;
        case 0x44c660u: goto label_44c660;
        case 0x44c664u: goto label_44c664;
        case 0x44c668u: goto label_44c668;
        case 0x44c66cu: goto label_44c66c;
        case 0x44c670u: goto label_44c670;
        case 0x44c674u: goto label_44c674;
        case 0x44c678u: goto label_44c678;
        case 0x44c67cu: goto label_44c67c;
        case 0x44c680u: goto label_44c680;
        case 0x44c684u: goto label_44c684;
        case 0x44c688u: goto label_44c688;
        case 0x44c68cu: goto label_44c68c;
        case 0x44c690u: goto label_44c690;
        case 0x44c694u: goto label_44c694;
        case 0x44c698u: goto label_44c698;
        case 0x44c69cu: goto label_44c69c;
        case 0x44c6a0u: goto label_44c6a0;
        case 0x44c6a4u: goto label_44c6a4;
        case 0x44c6a8u: goto label_44c6a8;
        case 0x44c6acu: goto label_44c6ac;
        case 0x44c6b0u: goto label_44c6b0;
        case 0x44c6b4u: goto label_44c6b4;
        case 0x44c6b8u: goto label_44c6b8;
        case 0x44c6bcu: goto label_44c6bc;
        case 0x44c6c0u: goto label_44c6c0;
        case 0x44c6c4u: goto label_44c6c4;
        case 0x44c6c8u: goto label_44c6c8;
        case 0x44c6ccu: goto label_44c6cc;
        case 0x44c6d0u: goto label_44c6d0;
        case 0x44c6d4u: goto label_44c6d4;
        case 0x44c6d8u: goto label_44c6d8;
        case 0x44c6dcu: goto label_44c6dc;
        case 0x44c6e0u: goto label_44c6e0;
        case 0x44c6e4u: goto label_44c6e4;
        case 0x44c6e8u: goto label_44c6e8;
        case 0x44c6ecu: goto label_44c6ec;
        case 0x44c6f0u: goto label_44c6f0;
        case 0x44c6f4u: goto label_44c6f4;
        case 0x44c6f8u: goto label_44c6f8;
        case 0x44c6fcu: goto label_44c6fc;
        case 0x44c700u: goto label_44c700;
        case 0x44c704u: goto label_44c704;
        case 0x44c708u: goto label_44c708;
        case 0x44c70cu: goto label_44c70c;
        case 0x44c710u: goto label_44c710;
        case 0x44c714u: goto label_44c714;
        case 0x44c718u: goto label_44c718;
        case 0x44c71cu: goto label_44c71c;
        case 0x44c720u: goto label_44c720;
        case 0x44c724u: goto label_44c724;
        case 0x44c728u: goto label_44c728;
        case 0x44c72cu: goto label_44c72c;
        case 0x44c730u: goto label_44c730;
        case 0x44c734u: goto label_44c734;
        case 0x44c738u: goto label_44c738;
        case 0x44c73cu: goto label_44c73c;
        case 0x44c740u: goto label_44c740;
        case 0x44c744u: goto label_44c744;
        case 0x44c748u: goto label_44c748;
        case 0x44c74cu: goto label_44c74c;
        case 0x44c750u: goto label_44c750;
        case 0x44c754u: goto label_44c754;
        case 0x44c758u: goto label_44c758;
        case 0x44c75cu: goto label_44c75c;
        case 0x44c760u: goto label_44c760;
        case 0x44c764u: goto label_44c764;
        case 0x44c768u: goto label_44c768;
        case 0x44c76cu: goto label_44c76c;
        case 0x44c770u: goto label_44c770;
        case 0x44c774u: goto label_44c774;
        case 0x44c778u: goto label_44c778;
        case 0x44c77cu: goto label_44c77c;
        case 0x44c780u: goto label_44c780;
        case 0x44c784u: goto label_44c784;
        case 0x44c788u: goto label_44c788;
        case 0x44c78cu: goto label_44c78c;
        case 0x44c790u: goto label_44c790;
        case 0x44c794u: goto label_44c794;
        case 0x44c798u: goto label_44c798;
        case 0x44c79cu: goto label_44c79c;
        case 0x44c7a0u: goto label_44c7a0;
        case 0x44c7a4u: goto label_44c7a4;
        case 0x44c7a8u: goto label_44c7a8;
        case 0x44c7acu: goto label_44c7ac;
        case 0x44c7b0u: goto label_44c7b0;
        case 0x44c7b4u: goto label_44c7b4;
        case 0x44c7b8u: goto label_44c7b8;
        case 0x44c7bcu: goto label_44c7bc;
        default: break;
    }

    ctx->pc = 0x44c5f0u;

label_44c5f0:
    // 0x44c5f0: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44c5f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_44c5f4:
    // 0x44c5f4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44c5f4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_44c5f8:
    // 0x44c5f8: 0x2442ff60  addiu       $v0, $v0, -0xA0
    ctx->pc = 0x44c5f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967136));
label_44c5fc:
    // 0x44c5fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44c5fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44c600:
    // 0x44c600: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x44c600u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_44c604:
    // 0x44c604: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_44c608:
    if (ctx->pc == 0x44C608u) {
        ctx->pc = 0x44C608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C604u;
        // 0x44c608: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44C60Cu;
        goto label_44c60c;
    }
    ctx->pc = 0x44C604u;
    {
        const bool branch_taken_0x44c604 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x44C608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C604u;
        // 0x44c608: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44c604) {
            ctx->pc = 0x44C614u;
            goto label_44c614;
        }
    }
    ctx->pc = 0x44C60Cu;
label_44c60c:
    // 0x44c60c: 0xc1f203e  jal         func_7C80F8
label_44c610:
    if (ctx->pc == 0x44C610u) {
        ctx->pc = 0x44C614u;
        goto label_44c614;
    }
    ctx->pc = 0x44C60Cu;
    SET_GPR_U32(ctx, 31, 0x44C614u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x44C60Cu, 0x44C614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44C614u;
label_44c614:
    // 0x44c614: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44c614u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44c618:
    // 0x44c618: 0x3e00008  jr          $ra
label_44c61c:
    if (ctx->pc == 0x44C61Cu) {
        ctx->pc = 0x44C61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C618u;
        // 0x44c61c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44C620u;
        goto label_44c620;
    }
    ctx->pc = 0x44C618u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44C61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C618u;
        // 0x44c61c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44C618u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44C620u;
label_44c620:
    // 0x44c620: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x44c620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_44c624:
    // 0x44c624: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x44c624u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_44c628:
    // 0x44c628: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x44c628u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_44c62c:
    // 0x44c62c: 0x12000060  beqz        $s0, . + 4 + (0x60 << 2)
label_44c630:
    if (ctx->pc == 0x44C630u) {
        ctx->pc = 0x44C630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C62Cu;
        // 0x44c630: 0xffbf0070  sd          $ra, 0x70($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44C634u;
        goto label_44c634;
    }
    ctx->pc = 0x44C62Cu;
    {
        const bool branch_taken_0x44c62c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x44C630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C62Cu;
        // 0x44c630: 0xffbf0070  sd          $ra, 0x70($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44c62c) {
            ctx->pc = 0x44C7B0u;
            goto label_44c7b0;
        }
    }
    ctx->pc = 0x44C634u;
label_44c634:
    // 0x44c634: 0xc194906  jal         func_652418
label_44c638:
    if (ctx->pc == 0x44C638u) {
        ctx->pc = 0x44C63Cu;
        goto label_44c63c;
    }
    ctx->pc = 0x44C634u;
    SET_GPR_U32(ctx, 31, 0x44C63Cu);
    ctx->pc = 0x652418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652418u, 0x44C634u, 0x44C63Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44C63Cu;
label_44c63c:
    // 0x44c63c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_44c640:
    if (ctx->pc == 0x44C640u) {
        ctx->pc = 0x44C640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C63Cu;
        // 0x44c640: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44C644u;
        goto label_44c644;
    }
    ctx->pc = 0x44C63Cu;
    {
        const bool branch_taken_0x44c63c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x44C640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C63Cu;
        // 0x44c640: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44c63c) {
            ctx->pc = 0x44C650u;
            goto label_44c650;
        }
    }
    ctx->pc = 0x44C644u;
label_44c644:
    // 0x44c644: 0xc114136  jal         func_4504D8
label_44c648:
    if (ctx->pc == 0x44C648u) {
        ctx->pc = 0x44C64Cu;
        goto label_44c64c;
    }
    ctx->pc = 0x44C644u;
    SET_GPR_U32(ctx, 31, 0x44C64Cu);
    ctx->pc = 0x4504D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4504D8u, 0x44C644u, 0x44C64Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44C64Cu;
label_44c64c:
    // 0x44c64c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x44c64cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_44c650:
    // 0x44c650: 0x3c044757  lui         $a0, 0x4757
    ctx->pc = 0x44c650u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18263 << 16));
label_44c654:
    // 0x44c654: 0x8ca60008  lw          $a2, 0x8($a1)
    ctx->pc = 0x44c654u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_44c658:
    // 0x44c658: 0x34845053  ori         $a0, $a0, 0x5053
    ctx->pc = 0x44c658u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20563);
label_44c65c:
    // 0x44c65c: 0xc1fdde2  jal         func_7F7788
label_44c660:
    if (ctx->pc == 0x44C660u) {
        ctx->pc = 0x44C660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C65Cu;
        // 0x44c660: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44C664u;
        goto label_44c664;
    }
    ctx->pc = 0x44C65Cu;
    SET_GPR_U32(ctx, 31, 0x44C664u);
    ctx->pc = 0x44C660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44C65Cu;
    // 0x44c660: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F7788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F7788u, 0x44C65Cu, 0x44C664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44C664u;
label_44c664:
    // 0x44c664: 0x14400053  bnez        $v0, . + 4 + (0x53 << 2)
label_44c668:
    if (ctx->pc == 0x44C668u) {
        ctx->pc = 0x44C668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C664u;
        // 0x44c668: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44C66Cu;
        goto label_44c66c;
    }
    ctx->pc = 0x44C664u;
    {
        const bool branch_taken_0x44c664 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x44C668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C664u;
        // 0x44c668: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44c664) {
            ctx->pc = 0x44C7B4u;
            goto label_44c7b4;
        }
    }
    ctx->pc = 0x44C66Cu;
label_44c66c:
    // 0x44c66c: 0xc194862  jal         func_652188
label_44c670:
    if (ctx->pc == 0x44C670u) {
        ctx->pc = 0x44C674u;
        goto label_44c674;
    }
    ctx->pc = 0x44C66Cu;
    SET_GPR_U32(ctx, 31, 0x44C674u);
    ctx->pc = 0x652188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652188u, 0x44C66Cu, 0x44C674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44C674u;
label_44c674:
    // 0x44c674: 0x1440004f  bnez        $v0, . + 4 + (0x4F << 2)
label_44c678:
    if (ctx->pc == 0x44C678u) {
        ctx->pc = 0x44C678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C674u;
        // 0x44c678: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44C67Cu;
        goto label_44c67c;
    }
    ctx->pc = 0x44C674u;
    {
        const bool branch_taken_0x44c674 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x44C678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C674u;
        // 0x44c678: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44c674) {
            ctx->pc = 0x44C7B4u;
            goto label_44c7b4;
        }
    }
    ctx->pc = 0x44C67Cu;
label_44c67c:
    // 0x44c67c: 0xc1948fc  jal         func_6523F0
label_44c680:
    if (ctx->pc == 0x44C680u) {
        ctx->pc = 0x44C680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C67Cu;
        // 0x44c680: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44C684u;
        goto label_44c684;
    }
    ctx->pc = 0x44C67Cu;
    SET_GPR_U32(ctx, 31, 0x44C684u);
    ctx->pc = 0x44C680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44C67Cu;
    // 0x44c680: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6523F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6523F0u, 0x44C67Cu, 0x44C684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44C684u;
label_44c684:
    // 0x44c684: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x44c684u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
label_44c688:
    // 0x44c688: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x44c688u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
label_44c68c:
    // 0x44c68c: 0xafa00060  sw          $zero, 0x60($sp)
    ctx->pc = 0x44c68cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
label_44c690:
    // 0x44c690: 0x24a5f7d8  addiu       $a1, $a1, -0x828
    ctx->pc = 0x44c690u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965208));
label_44c694:
    // 0x44c694: 0xc1ff91c  jal         func_7FE470
label_44c698:
    if (ctx->pc == 0x44C698u) {
        ctx->pc = 0x44C698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C694u;
        // 0x44c698: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44C69Cu;
        goto label_44c69c;
    }
    ctx->pc = 0x44C694u;
    SET_GPR_U32(ctx, 31, 0x44C69Cu);
    ctx->pc = 0x44C698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44C694u;
    // 0x44c698: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x44C694u, 0x44C69Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44C69Cu;
label_44c69c:
    // 0x44c69c: 0xc1141a0  jal         func_450680
label_44c6a0:
    if (ctx->pc == 0x44C6A0u) {
        ctx->pc = 0x44C6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C69Cu;
        // 0x44c6a0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44C6A4u;
        goto label_44c6a4;
    }
    ctx->pc = 0x44C69Cu;
    SET_GPR_U32(ctx, 31, 0x44C6A4u);
    ctx->pc = 0x44C6A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44C69Cu;
    // 0x44c6a0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x450680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x450680u, 0x44C69Cu, 0x44C6A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44C6A4u;
label_44c6a4:
    // 0x44c6a4: 0x8fa70008  lw          $a3, 0x8($sp)
    ctx->pc = 0x44c6a4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_44c6a8:
    // 0x44c6a8: 0x27b00040  addiu       $s0, $sp, 0x40
    ctx->pc = 0x44c6a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_44c6ac:
    // 0x44c6ac: 0x8fa3000c  lw          $v1, 0xC($sp)
    ctx->pc = 0x44c6acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_44c6b0:
    // 0x44c6b0: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x44c6b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_44c6b4:
    // 0x44c6b4: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x44c6b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_44c6b8:
    // 0x44c6b8: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x44c6b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_44c6bc:
    // 0x44c6bc: 0x8fa80010  lw          $t0, 0x10($sp)
    ctx->pc = 0x44c6bcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_44c6c0:
    // 0x44c6c0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x44c6c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_44c6c4:
    // 0x44c6c4: 0xafa70044  sw          $a3, 0x44($sp)
    ctx->pc = 0x44c6c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 7));
label_44c6c8:
    // 0x44c6c8: 0xafa3004c  sw          $v1, 0x4C($sp)
    ctx->pc = 0x44c6c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 3));
label_44c6cc:
    // 0x44c6cc: 0xafa60050  sw          $a2, 0x50($sp)
    ctx->pc = 0x44c6ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 6));
label_44c6d0:
    // 0x44c6d0: 0xafa80040  sw          $t0, 0x40($sp)
    ctx->pc = 0x44c6d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 8));
label_44c6d4:
    // 0x44c6d4: 0xafa20048  sw          $v0, 0x48($sp)
    ctx->pc = 0x44c6d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
label_44c6d8:
    // 0x44c6d8: 0x6ba20047  ldl         $v0, 0x47($sp)
    ctx->pc = 0x44c6d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
label_44c6dc:
    // 0x44c6dc: 0x6fa20040  ldr         $v0, 0x40($sp)
    ctx->pc = 0x44c6dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
label_44c6e0:
    // 0x44c6e0: 0x6ba3004f  ldl         $v1, 0x4F($sp)
    ctx->pc = 0x44c6e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 79); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
label_44c6e4:
    // 0x44c6e4: 0x6fa30048  ldr         $v1, 0x48($sp)
    ctx->pc = 0x44c6e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 72); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_44c6e8:
    // 0x44c6e8: 0x8fa60050  lw          $a2, 0x50($sp)
    ctx->pc = 0x44c6e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_44c6ec:
    // 0x44c6ec: 0xb3a20027  sdl         $v0, 0x27($sp)
    ctx->pc = 0x44c6ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_44c6f0:
    // 0x44c6f0: 0xb7a20020  sdr         $v0, 0x20($sp)
    ctx->pc = 0x44c6f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_44c6f4:
    // 0x44c6f4: 0xb3a3002f  sdl         $v1, 0x2F($sp)
    ctx->pc = 0x44c6f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_44c6f8:
    // 0x44c6f8: 0xb7a30028  sdr         $v1, 0x28($sp)
    ctx->pc = 0x44c6f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_44c6fc:
    // 0x44c6fc: 0xafa60030  sw          $a2, 0x30($sp)
    ctx->pc = 0x44c6fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 6));
label_44c700:
    // 0x44c700: 0xc206886  jal         func_81A218
label_44c704:
    if (ctx->pc == 0x44C704u) {
        ctx->pc = 0x44C704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C700u;
        // 0x44c704: 0x8fa60060  lw          $a2, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44C708u;
        goto label_44c708;
    }
    ctx->pc = 0x44C700u;
    SET_GPR_U32(ctx, 31, 0x44C708u);
    ctx->pc = 0x44C704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44C700u;
    // 0x44c704: 0x8fa60060  lw          $a2, 0x60($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A218u, 0x44C700u, 0x44C708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44C708u;
label_44c708:
    // 0x44c708: 0xafa20060  sw          $v0, 0x60($sp)
    ctx->pc = 0x44c708u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 2));
label_44c70c:
    // 0x44c70c: 0xc114132  jal         func_4504C8
label_44c710:
    if (ctx->pc == 0x44C710u) {
        ctx->pc = 0x44C710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C70Cu;
        // 0x44c710: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44C714u;
        goto label_44c714;
    }
    ctx->pc = 0x44C70Cu;
    SET_GPR_U32(ctx, 31, 0x44C714u);
    ctx->pc = 0x44C710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44C70Cu;
    // 0x44c710: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4504C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4504C8u, 0x44C70Cu, 0x44C714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44C714u;
label_44c714:
    // 0x44c714: 0xc11411e  jal         func_450478
label_44c718:
    if (ctx->pc == 0x44C718u) {
        ctx->pc = 0x44C718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C714u;
        // 0x44c718: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44C71Cu;
        goto label_44c71c;
    }
    ctx->pc = 0x44C714u;
    SET_GPR_U32(ctx, 31, 0x44C71Cu);
    ctx->pc = 0x44C718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44C714u;
    // 0x44c718: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x450478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x450478u, 0x44C714u, 0x44C71Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44C71Cu;
label_44c71c:
    // 0x44c71c: 0xc09b472  jal         func_26D1C8
label_44c720:
    if (ctx->pc == 0x44C720u) {
        ctx->pc = 0x44C720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C71Cu;
        // 0x44c720: 0x8fa40040  lw          $a0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44C724u;
        goto label_44c724;
    }
    ctx->pc = 0x44C71Cu;
    SET_GPR_U32(ctx, 31, 0x44C724u);
    ctx->pc = 0x44C720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44C71Cu;
    // 0x44c720: 0x8fa40040  lw          $a0, 0x40($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26D1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26D1C8u, 0x44C71Cu, 0x44C724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44C724u;
label_44c724:
    // 0x44c724: 0xc09b472  jal         func_26D1C8
label_44c728:
    if (ctx->pc == 0x44C728u) {
        ctx->pc = 0x44C728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C724u;
        // 0x44c728: 0x8fa40044  lw          $a0, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44C72Cu;
        goto label_44c72c;
    }
    ctx->pc = 0x44C724u;
    SET_GPR_U32(ctx, 31, 0x44C72Cu);
    ctx->pc = 0x44C728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44C724u;
    // 0x44c728: 0x8fa40044  lw          $a0, 0x44($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26D1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26D1C8u, 0x44C724u, 0x44C72Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44C72Cu;
label_44c72c:
    // 0x44c72c: 0xc115ad6  jal         func_456B58
label_44c730:
    if (ctx->pc == 0x44C730u) {
        ctx->pc = 0x44C734u;
        goto label_44c734;
    }
    ctx->pc = 0x44C72Cu;
    SET_GPR_U32(ctx, 31, 0x44C734u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x44C72Cu, 0x44C734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44C734u;
label_44c734:
    // 0x44c734: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x44c734u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_44c738:
    // 0x44c738: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x44c738u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_44c73c:
    // 0x44c73c: 0x8c6500a4  lw          $a1, 0xA4($v1)
    ctx->pc = 0x44c73cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_44c740:
    // 0x44c740: 0xa0f809  jalr        $a1
label_44c744:
    if (ctx->pc == 0x44C744u) {
        ctx->pc = 0x44C744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C740u;
        // 0x44c744: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44C748u;
        goto label_44c748;
    }
    ctx->pc = 0x44C740u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x44C748u);
        ctx->pc = 0x44C744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C740u;
        // 0x44c744: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44C740u, 0x44C748u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44C748u;
label_44c748:
    // 0x44c748: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x44c748u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_44c74c:
    // 0x44c74c: 0x8f8610b8  lw          $a2, 0x10B8($gp)
    ctx->pc = 0x44c74cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4280)));
label_44c750:
    // 0x44c750: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x44c750u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_44c754:
    // 0x44c754: 0x8c670034  lw          $a3, 0x34($v1)
    ctx->pc = 0x44c754u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_44c758:
    // 0x44c758: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44c758u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44c75c:
    // 0x44c75c: 0x8ca50108  lw          $a1, 0x108($a1)
    ctx->pc = 0x44c75cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 264)));
label_44c760:
    // 0x44c760: 0xe0f809  jalr        $a3
label_44c764:
    if (ctx->pc == 0x44C764u) {
        ctx->pc = 0x44C764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C760u;
        // 0x44c764: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44C768u;
        goto label_44c768;
    }
    ctx->pc = 0x44C760u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x44C768u);
        ctx->pc = 0x44C764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C760u;
        // 0x44c764: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44C760u, 0x44C768u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44C768u;
label_44c768:
    // 0x44c768: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x44c768u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44c76c:
    // 0x44c76c: 0x8fa50040  lw          $a1, 0x40($sp)
    ctx->pc = 0x44c76cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_44c770:
    // 0x44c770: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x44c770u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44c774:
    // 0x44c774: 0x84440050  lh          $a0, 0x50($v0)
    ctx->pc = 0x44c774u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 80)));
label_44c778:
    // 0x44c778: 0x8c430054  lw          $v1, 0x54($v0)
    ctx->pc = 0x44c778u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_44c77c:
    // 0x44c77c: 0x60f809  jalr        $v1
label_44c780:
    if (ctx->pc == 0x44C780u) {
        ctx->pc = 0x44C780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C77Cu;
        // 0x44c780: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44C784u;
        goto label_44c784;
    }
    ctx->pc = 0x44C77Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44C784u);
        ctx->pc = 0x44C780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C77Cu;
        // 0x44c780: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44C77Cu, 0x44C784u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44C784u;
label_44c784:
    // 0x44c784: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x44c784u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44c788:
    // 0x44c788: 0x8fa50040  lw          $a1, 0x40($sp)
    ctx->pc = 0x44c788u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_44c78c:
    // 0x44c78c: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x44c78cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_44c790:
    // 0x44c790: 0x8c430064  lw          $v1, 0x64($v0)
    ctx->pc = 0x44c790u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_44c794:
    // 0x44c794: 0x60f809  jalr        $v1
label_44c798:
    if (ctx->pc == 0x44C798u) {
        ctx->pc = 0x44C798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C794u;
        // 0x44c798: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44C79Cu;
        goto label_44c79c;
    }
    ctx->pc = 0x44C794u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44C79Cu);
        ctx->pc = 0x44C798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C794u;
        // 0x44c798: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44C794u, 0x44C79Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44C79Cu;
label_44c79c:
    // 0x44c79c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x44c79cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44c7a0:
    // 0x44c7a0: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x44c7a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_44c7a4:
    // 0x44c7a4: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x44c7a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_44c7a8:
    // 0x44c7a8: 0x60f809  jalr        $v1
label_44c7ac:
    if (ctx->pc == 0x44C7ACu) {
        ctx->pc = 0x44C7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C7A8u;
        // 0x44c7ac: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44C7B0u;
        goto label_44c7b0;
    }
    ctx->pc = 0x44C7A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44C7B0u);
        ctx->pc = 0x44C7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C7A8u;
        // 0x44c7ac: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44C7A8u, 0x44C7B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44C7B0u;
label_44c7b0:
    // 0x44c7b0: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x44c7b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_44c7b4:
    // 0x44c7b4: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x44c7b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_44c7b8:
    // 0x44c7b8: 0x3e00008  jr          $ra
label_44c7bc:
    if (ctx->pc == 0x44C7BCu) {
        ctx->pc = 0x44C7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C7B8u;
        // 0x44c7bc: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44C7C0u;
        goto label_fallthrough_0x44c7b8;
    }
    ctx->pc = 0x44C7B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44C7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C7B8u;
        // 0x44c7bc: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44C7B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x44c7b8:
    ctx->pc = 0x44C7C0u;
}
