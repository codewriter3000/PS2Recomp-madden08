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

// Function: sub_002DB5B8
// Address: 0x2db5b8 - 0x2db700
void sub_002DB5B8_0x2db5b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002DB5B8_0x2db5b8");
#endif

    switch (ctx->pc) {
        case 0x2db5b8u: goto label_2db5b8;
        case 0x2db5bcu: goto label_2db5bc;
        case 0x2db5c0u: goto label_2db5c0;
        case 0x2db5c4u: goto label_2db5c4;
        case 0x2db5c8u: goto label_2db5c8;
        case 0x2db5ccu: goto label_2db5cc;
        case 0x2db5d0u: goto label_2db5d0;
        case 0x2db5d4u: goto label_2db5d4;
        case 0x2db5d8u: goto label_2db5d8;
        case 0x2db5dcu: goto label_2db5dc;
        case 0x2db5e0u: goto label_2db5e0;
        case 0x2db5e4u: goto label_2db5e4;
        case 0x2db5e8u: goto label_2db5e8;
        case 0x2db5ecu: goto label_2db5ec;
        case 0x2db5f0u: goto label_2db5f0;
        case 0x2db5f4u: goto label_2db5f4;
        case 0x2db5f8u: goto label_2db5f8;
        case 0x2db5fcu: goto label_2db5fc;
        case 0x2db600u: goto label_2db600;
        case 0x2db604u: goto label_2db604;
        case 0x2db608u: goto label_2db608;
        case 0x2db60cu: goto label_2db60c;
        case 0x2db610u: goto label_2db610;
        case 0x2db614u: goto label_2db614;
        case 0x2db618u: goto label_2db618;
        case 0x2db61cu: goto label_2db61c;
        case 0x2db620u: goto label_2db620;
        case 0x2db624u: goto label_2db624;
        case 0x2db628u: goto label_2db628;
        case 0x2db62cu: goto label_2db62c;
        case 0x2db630u: goto label_2db630;
        case 0x2db634u: goto label_2db634;
        case 0x2db638u: goto label_2db638;
        case 0x2db63cu: goto label_2db63c;
        case 0x2db640u: goto label_2db640;
        case 0x2db644u: goto label_2db644;
        case 0x2db648u: goto label_2db648;
        case 0x2db64cu: goto label_2db64c;
        case 0x2db650u: goto label_2db650;
        case 0x2db654u: goto label_2db654;
        case 0x2db658u: goto label_2db658;
        case 0x2db65cu: goto label_2db65c;
        case 0x2db660u: goto label_2db660;
        case 0x2db664u: goto label_2db664;
        case 0x2db668u: goto label_2db668;
        case 0x2db66cu: goto label_2db66c;
        case 0x2db670u: goto label_2db670;
        case 0x2db674u: goto label_2db674;
        case 0x2db678u: goto label_2db678;
        case 0x2db67cu: goto label_2db67c;
        case 0x2db680u: goto label_2db680;
        case 0x2db684u: goto label_2db684;
        case 0x2db688u: goto label_2db688;
        case 0x2db68cu: goto label_2db68c;
        case 0x2db690u: goto label_2db690;
        case 0x2db694u: goto label_2db694;
        case 0x2db698u: goto label_2db698;
        case 0x2db69cu: goto label_2db69c;
        case 0x2db6a0u: goto label_2db6a0;
        case 0x2db6a4u: goto label_2db6a4;
        case 0x2db6a8u: goto label_2db6a8;
        case 0x2db6acu: goto label_2db6ac;
        case 0x2db6b0u: goto label_2db6b0;
        case 0x2db6b4u: goto label_2db6b4;
        case 0x2db6b8u: goto label_2db6b8;
        case 0x2db6bcu: goto label_2db6bc;
        case 0x2db6c0u: goto label_2db6c0;
        case 0x2db6c4u: goto label_2db6c4;
        case 0x2db6c8u: goto label_2db6c8;
        case 0x2db6ccu: goto label_2db6cc;
        case 0x2db6d0u: goto label_2db6d0;
        case 0x2db6d4u: goto label_2db6d4;
        case 0x2db6d8u: goto label_2db6d8;
        case 0x2db6dcu: goto label_2db6dc;
        case 0x2db6e0u: goto label_2db6e0;
        case 0x2db6e4u: goto label_2db6e4;
        case 0x2db6e8u: goto label_2db6e8;
        case 0x2db6ecu: goto label_2db6ec;
        case 0x2db6f0u: goto label_2db6f0;
        case 0x2db6f4u: goto label_2db6f4;
        case 0x2db6f8u: goto label_2db6f8;
        case 0x2db6fcu: goto label_2db6fc;
        default: break;
    }

    ctx->pc = 0x2db5b8u;

label_2db5b8:
    // 0x2db5b8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2db5b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_2db5bc:
    // 0x2db5bc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2db5bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_2db5c0:
    // 0x2db5c0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2db5c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2db5c4:
    // 0x2db5c4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2db5c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_2db5c8:
    // 0x2db5c8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2db5c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2db5cc:
    // 0x2db5cc: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2db5ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
label_2db5d0:
    // 0x2db5d0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2db5d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2db5d4:
    // 0x2db5d4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2db5d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_2db5d8:
    // 0x2db5d8: 0xc0c81fc  jal         func_3207F0
label_2db5dc:
    if (ctx->pc == 0x2DB5DCu) {
        ctx->pc = 0x2DB5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB5D8u;
        // 0x2db5dc: 0x24a57d60  addiu       $a1, $a1, 0x7D60 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32096));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB5E0u;
        goto label_2db5e0;
    }
    ctx->pc = 0x2DB5D8u;
    SET_GPR_U32(ctx, 31, 0x2DB5E0u);
    ctx->pc = 0x2DB5DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DB5D8u;
    // 0x2db5dc: 0x24a57d60  addiu       $a1, $a1, 0x7D60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3207F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3207F0u, 0x2DB5D8u, 0x2DB5E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DB5E0u;
label_2db5e0:
    // 0x2db5e0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2db5e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2db5e4:
    // 0x2db5e4: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x2db5e4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_2db5e8:
    // 0x2db5e8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2db5e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2db5ec:
    // 0x2db5ec: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x2db5ecu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_2db5f0:
    // 0x2db5f0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2db5f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2db5f4:
    // 0x2db5f4: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2db5f4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2db5f8:
    // 0x2db5f8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2db5f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2db5fc:
    // 0x2db5fc: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2db5fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2db600:
    // 0x2db600: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2db604:
    if (ctx->pc == 0x2DB604u) {
        ctx->pc = 0x2DB604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB600u;
        // 0x2db604: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB608u;
        goto label_2db608;
    }
    ctx->pc = 0x2DB600u;
    {
        const bool branch_taken_0x2db600 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DB604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB600u;
        // 0x2db604: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db600) {
            ctx->pc = 0x2DB61Cu;
            goto label_2db61c;
        }
    }
    ctx->pc = 0x2DB608u;
label_2db608:
    // 0x2db608: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2db608u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2db60c:
    // 0x2db60c: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2db60cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2db610:
    // 0x2db610: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2db610u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2db614:
    // 0x2db614: 0xa0f809  jalr        $a1
label_2db618:
    if (ctx->pc == 0x2DB618u) {
        ctx->pc = 0x2DB61Cu;
        goto label_2db61c;
    }
    ctx->pc = 0x2DB614u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2DB61Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DB614u, 0x2DB61Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DB61Cu;
label_2db61c:
    // 0x2db61c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2db61cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2db620:
    // 0x2db620: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x2db620u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_2db624:
    // 0x2db624: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2db624u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2db628:
    // 0x2db628: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2db628u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2db62c:
    // 0x2db62c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2db62cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2db630:
    // 0x2db630: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2db634:
    if (ctx->pc == 0x2DB634u) {
        ctx->pc = 0x2DB634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB630u;
        // 0x2db634: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB638u;
        goto label_2db638;
    }
    ctx->pc = 0x2DB630u;
    {
        const bool branch_taken_0x2db630 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DB634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB630u;
        // 0x2db634: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db630) {
            ctx->pc = 0x2DB64Cu;
            goto label_2db64c;
        }
    }
    ctx->pc = 0x2DB638u;
label_2db638:
    // 0x2db638: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2db638u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2db63c:
    // 0x2db63c: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2db63cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2db640:
    // 0x2db640: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2db640u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2db644:
    // 0x2db644: 0xa0f809  jalr        $a1
label_2db648:
    if (ctx->pc == 0x2DB648u) {
        ctx->pc = 0x2DB64Cu;
        goto label_2db64c;
    }
    ctx->pc = 0x2DB644u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2DB64Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DB644u, 0x2DB64Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DB64Cu;
label_2db64c:
    // 0x2db64c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2db64cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2db650:
    // 0x2db650: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2db650u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2db654:
    // 0x2db654: 0xc0b6ce2  jal         func_2DB388
label_2db658:
    if (ctx->pc == 0x2DB658u) {
        ctx->pc = 0x2DB658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB654u;
        // 0x2db658: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB65Cu;
        goto label_2db65c;
    }
    ctx->pc = 0x2DB654u;
    SET_GPR_U32(ctx, 31, 0x2DB65Cu);
    ctx->pc = 0x2DB658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DB654u;
    // 0x2db658: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DB388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DB388u, 0x2DB654u, 0x2DB65Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DB65Cu;
label_2db65c:
    // 0x2db65c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2db65cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2db660:
    // 0x2db660: 0x94430002  lhu         $v1, 0x2($v0)
    ctx->pc = 0x2db660u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
label_2db664:
    // 0x2db664: 0x54600021  bnel        $v1, $zero, . + 4 + (0x21 << 2)
label_2db668:
    if (ctx->pc == 0x2DB668u) {
        ctx->pc = 0x2DB668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB664u;
        // 0x2db668: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB66Cu;
        goto label_2db66c;
    }
    ctx->pc = 0x2DB664u;
    {
        const bool branch_taken_0x2db664 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2db664) {
            ctx->pc = 0x2DB668u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DB664u;
            // 0x2db668: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DB6ECu;
            goto label_2db6ec;
        }
    }
    ctx->pc = 0x2DB66Cu;
label_2db66c:
    // 0x2db66c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x2db66cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_2db670:
    // 0x2db670: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2db670u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2db674:
    // 0x2db674: 0xc0c81fc  jal         func_3207F0
label_2db678:
    if (ctx->pc == 0x2DB678u) {
        ctx->pc = 0x2DB678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB674u;
        // 0x2db678: 0x24a580c0  addiu       $a1, $a1, -0x7F40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934720));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB67Cu;
        goto label_2db67c;
    }
    ctx->pc = 0x2DB674u;
    SET_GPR_U32(ctx, 31, 0x2DB67Cu);
    ctx->pc = 0x2DB678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DB674u;
    // 0x2db678: 0x24a580c0  addiu       $a1, $a1, -0x7F40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934720));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3207F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3207F0u, 0x2DB674u, 0x2DB67Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DB67Cu;
label_2db67c:
    // 0x2db67c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2db67cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2db680:
    // 0x2db680: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x2db680u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_2db684:
    // 0x2db684: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2db684u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2db688:
    // 0x2db688: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x2db688u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_2db68c:
    // 0x2db68c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2db68cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2db690:
    // 0x2db690: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2db690u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2db694:
    // 0x2db694: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2db694u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2db698:
    // 0x2db698: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2db698u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2db69c:
    // 0x2db69c: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2db6a0:
    if (ctx->pc == 0x2DB6A0u) {
        ctx->pc = 0x2DB6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB69Cu;
        // 0x2db6a0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB6A4u;
        goto label_2db6a4;
    }
    ctx->pc = 0x2DB69Cu;
    {
        const bool branch_taken_0x2db69c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DB6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB69Cu;
        // 0x2db6a0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db69c) {
            ctx->pc = 0x2DB6B8u;
            goto label_2db6b8;
        }
    }
    ctx->pc = 0x2DB6A4u;
label_2db6a4:
    // 0x2db6a4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2db6a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2db6a8:
    // 0x2db6a8: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2db6a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2db6ac:
    // 0x2db6ac: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2db6acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2db6b0:
    // 0x2db6b0: 0xa0f809  jalr        $a1
label_2db6b4:
    if (ctx->pc == 0x2DB6B4u) {
        ctx->pc = 0x2DB6B8u;
        goto label_2db6b8;
    }
    ctx->pc = 0x2DB6B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2DB6B8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DB6B0u, 0x2DB6B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DB6B8u;
label_2db6b8:
    // 0x2db6b8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2db6b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2db6bc:
    // 0x2db6bc: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x2db6bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_2db6c0:
    // 0x2db6c0: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2db6c0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2db6c4:
    // 0x2db6c4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2db6c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2db6c8:
    // 0x2db6c8: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2db6c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2db6cc:
    // 0x2db6cc: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2db6d0:
    if (ctx->pc == 0x2DB6D0u) {
        ctx->pc = 0x2DB6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB6CCu;
        // 0x2db6d0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB6D4u;
        goto label_2db6d4;
    }
    ctx->pc = 0x2DB6CCu;
    {
        const bool branch_taken_0x2db6cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DB6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB6CCu;
        // 0x2db6d0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db6cc) {
            ctx->pc = 0x2DB6E8u;
            goto label_2db6e8;
        }
    }
    ctx->pc = 0x2DB6D4u;
label_2db6d4:
    // 0x2db6d4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2db6d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2db6d8:
    // 0x2db6d8: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2db6d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2db6dc:
    // 0x2db6dc: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2db6dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2db6e0:
    // 0x2db6e0: 0xa0f809  jalr        $a1
label_2db6e4:
    if (ctx->pc == 0x2DB6E4u) {
        ctx->pc = 0x2DB6E8u;
        goto label_2db6e8;
    }
    ctx->pc = 0x2DB6E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2DB6E8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DB6E0u, 0x2DB6E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DB6E8u;
label_2db6e8:
    // 0x2db6e8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2db6e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2db6ec:
    // 0x2db6ec: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2db6ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2db6f0:
    // 0x2db6f0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2db6f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2db6f4:
    // 0x2db6f4: 0x3e00008  jr          $ra
label_2db6f8:
    if (ctx->pc == 0x2DB6F8u) {
        ctx->pc = 0x2DB6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB6F4u;
        // 0x2db6f8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB6FCu;
        goto label_2db6fc;
    }
    ctx->pc = 0x2DB6F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DB6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB6F4u;
        // 0x2db6f8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DB6F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DB6FCu;
label_2db6fc:
    // 0x2db6fc: 0x0  nop
    ctx->pc = 0x2db6fcu;
    // NOP
}
