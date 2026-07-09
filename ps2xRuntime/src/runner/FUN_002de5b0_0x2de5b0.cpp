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

// Function: FUN_002de5b0
// Address: 0x2de5b0 - 0x2de730
void FUN_002de5b0_0x2de5b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002de5b0_0x2de5b0");
#endif

    switch (ctx->pc) {
        case 0x2de5b0u: goto label_2de5b0;
        case 0x2de5b4u: goto label_2de5b4;
        case 0x2de5b8u: goto label_2de5b8;
        case 0x2de5bcu: goto label_2de5bc;
        case 0x2de5c0u: goto label_2de5c0;
        case 0x2de5c4u: goto label_2de5c4;
        case 0x2de5c8u: goto label_2de5c8;
        case 0x2de5ccu: goto label_2de5cc;
        case 0x2de5d0u: goto label_2de5d0;
        case 0x2de5d4u: goto label_2de5d4;
        case 0x2de5d8u: goto label_2de5d8;
        case 0x2de5dcu: goto label_2de5dc;
        case 0x2de5e0u: goto label_2de5e0;
        case 0x2de5e4u: goto label_2de5e4;
        case 0x2de5e8u: goto label_2de5e8;
        case 0x2de5ecu: goto label_2de5ec;
        case 0x2de5f0u: goto label_2de5f0;
        case 0x2de5f4u: goto label_2de5f4;
        case 0x2de5f8u: goto label_2de5f8;
        case 0x2de5fcu: goto label_2de5fc;
        case 0x2de600u: goto label_2de600;
        case 0x2de604u: goto label_2de604;
        case 0x2de608u: goto label_2de608;
        case 0x2de60cu: goto label_2de60c;
        case 0x2de610u: goto label_2de610;
        case 0x2de614u: goto label_2de614;
        case 0x2de618u: goto label_2de618;
        case 0x2de61cu: goto label_2de61c;
        case 0x2de620u: goto label_2de620;
        case 0x2de624u: goto label_2de624;
        case 0x2de628u: goto label_2de628;
        case 0x2de62cu: goto label_2de62c;
        case 0x2de630u: goto label_2de630;
        case 0x2de634u: goto label_2de634;
        case 0x2de638u: goto label_2de638;
        case 0x2de63cu: goto label_2de63c;
        case 0x2de640u: goto label_2de640;
        case 0x2de644u: goto label_2de644;
        case 0x2de648u: goto label_2de648;
        case 0x2de64cu: goto label_2de64c;
        case 0x2de650u: goto label_2de650;
        case 0x2de654u: goto label_2de654;
        case 0x2de658u: goto label_2de658;
        case 0x2de65cu: goto label_2de65c;
        case 0x2de660u: goto label_2de660;
        case 0x2de664u: goto label_2de664;
        case 0x2de668u: goto label_2de668;
        case 0x2de66cu: goto label_2de66c;
        case 0x2de670u: goto label_2de670;
        case 0x2de674u: goto label_2de674;
        case 0x2de678u: goto label_2de678;
        case 0x2de67cu: goto label_2de67c;
        case 0x2de680u: goto label_2de680;
        case 0x2de684u: goto label_2de684;
        case 0x2de688u: goto label_2de688;
        case 0x2de68cu: goto label_2de68c;
        case 0x2de690u: goto label_2de690;
        case 0x2de694u: goto label_2de694;
        case 0x2de698u: goto label_2de698;
        case 0x2de69cu: goto label_2de69c;
        case 0x2de6a0u: goto label_2de6a0;
        case 0x2de6a4u: goto label_2de6a4;
        case 0x2de6a8u: goto label_2de6a8;
        case 0x2de6acu: goto label_2de6ac;
        case 0x2de6b0u: goto label_2de6b0;
        case 0x2de6b4u: goto label_2de6b4;
        case 0x2de6b8u: goto label_2de6b8;
        case 0x2de6bcu: goto label_2de6bc;
        case 0x2de6c0u: goto label_2de6c0;
        case 0x2de6c4u: goto label_2de6c4;
        case 0x2de6c8u: goto label_2de6c8;
        case 0x2de6ccu: goto label_2de6cc;
        case 0x2de6d0u: goto label_2de6d0;
        case 0x2de6d4u: goto label_2de6d4;
        case 0x2de6d8u: goto label_2de6d8;
        case 0x2de6dcu: goto label_2de6dc;
        case 0x2de6e0u: goto label_2de6e0;
        case 0x2de6e4u: goto label_2de6e4;
        case 0x2de6e8u: goto label_2de6e8;
        case 0x2de6ecu: goto label_2de6ec;
        case 0x2de6f0u: goto label_2de6f0;
        case 0x2de6f4u: goto label_2de6f4;
        case 0x2de6f8u: goto label_2de6f8;
        case 0x2de6fcu: goto label_2de6fc;
        case 0x2de700u: goto label_2de700;
        case 0x2de704u: goto label_2de704;
        case 0x2de708u: goto label_2de708;
        case 0x2de70cu: goto label_2de70c;
        case 0x2de710u: goto label_2de710;
        case 0x2de714u: goto label_2de714;
        case 0x2de718u: goto label_2de718;
        case 0x2de71cu: goto label_2de71c;
        case 0x2de720u: goto label_2de720;
        case 0x2de724u: goto label_2de724;
        case 0x2de728u: goto label_2de728;
        case 0x2de72cu: goto label_2de72c;
        default: break;
    }

    ctx->pc = 0x2de5b0u;

label_2de5b0:
    // 0x2de5b0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x2de5b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_2de5b4:
    // 0x2de5b4: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x2de5b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_2de5b8:
    // 0x2de5b8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x2de5b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_2de5bc:
    // 0x2de5bc: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x2de5bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_2de5c0:
    // 0x2de5c0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2de5c0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2de5c4:
    // 0x2de5c4: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x2de5c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_2de5c8:
    // 0x2de5c8: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x2de5c8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2de5cc:
    // 0x2de5cc: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x2de5ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
label_2de5d0:
    // 0x2de5d0: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x2de5d0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_2de5d4:
    // 0x2de5d4: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x2de5d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_2de5d8:
    // 0x2de5d8: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x2de5d8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2de5dc:
    // 0x2de5dc: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x2de5dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_2de5e0:
    // 0x2de5e0: 0x2c0802d  daddu       $s0, $s6, $zero
    ctx->pc = 0x2de5e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_2de5e4:
    // 0x2de5e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2de5e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2de5e8:
    // 0x2de5e8: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x2de5e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_2de5ec:
    // 0x2de5ec: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2de5ecu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2de5f0:
    // 0x2de5f0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2de5f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2de5f4:
    // 0x2de5f4: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2de5f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2de5f8:
    // 0x2de5f8: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2de5fc:
    if (ctx->pc == 0x2DE5FCu) {
        ctx->pc = 0x2DE5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE5F8u;
        // 0x2de5fc: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DE600u;
        goto label_2de600;
    }
    ctx->pc = 0x2DE5F8u;
    {
        const bool branch_taken_0x2de5f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DE5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE5F8u;
        // 0x2de5fc: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de5f8) {
            ctx->pc = 0x2DE614u;
            goto label_2de614;
        }
    }
    ctx->pc = 0x2DE600u;
label_2de600:
    // 0x2de600: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2de600u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2de604:
    // 0x2de604: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2de604u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2de608:
    // 0x2de608: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2de608u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2de60c:
    // 0x2de60c: 0xa0f809  jalr        $a1
label_2de610:
    if (ctx->pc == 0x2DE610u) {
        ctx->pc = 0x2DE614u;
        goto label_2de614;
    }
    ctx->pc = 0x2DE60Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2DE614u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DE60Cu, 0x2DE614u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DE614u;
label_2de614:
    // 0x2de614: 0x3c110089  lui         $s1, 0x89
    ctx->pc = 0x2de614u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)137 << 16));
label_2de618:
    // 0x2de618: 0x26352cc8  addiu       $s5, $s1, 0x2CC8
    ctx->pc = 0x2de618u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), 11464));
label_2de61c:
    // 0x2de61c: 0xae750000  sw          $s5, 0x0($s3)
    ctx->pc = 0x2de61cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 21));
label_2de620:
    // 0x2de620: 0x96222cc8  lhu         $v0, 0x2CC8($s1)
    ctx->pc = 0x2de620u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 11464)));
label_2de624:
    // 0x2de624: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2de624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2de628:
    // 0x2de628: 0xa6222cc8  sh          $v0, 0x2CC8($s1)
    ctx->pc = 0x2de628u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 11464), (uint16_t)GPR_U32(ctx, 2));
label_2de62c:
    // 0x2de62c: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x2de62cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_2de630:
    // 0x2de630: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2de630u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2de634:
    // 0x2de634: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2de634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2de638:
    // 0x2de638: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2de638u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2de63c:
    // 0x2de63c: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2de640:
    if (ctx->pc == 0x2DE640u) {
        ctx->pc = 0x2DE640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE63Cu;
        // 0x2de640: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DE644u;
        goto label_2de644;
    }
    ctx->pc = 0x2DE63Cu;
    {
        const bool branch_taken_0x2de63c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DE640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE63Cu;
        // 0x2de640: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de63c) {
            ctx->pc = 0x2DE658u;
            goto label_2de658;
        }
    }
    ctx->pc = 0x2DE644u;
label_2de644:
    // 0x2de644: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2de644u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2de648:
    // 0x2de648: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2de648u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2de64c:
    // 0x2de64c: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2de64cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2de650:
    // 0x2de650: 0xa0f809  jalr        $a1
label_2de654:
    if (ctx->pc == 0x2DE654u) {
        ctx->pc = 0x2DE658u;
        goto label_2de658;
    }
    ctx->pc = 0x2DE650u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2DE658u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DE650u, 0x2DE658u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DE658u;
label_2de658:
    // 0x2de658: 0xae950000  sw          $s5, 0x0($s4)
    ctx->pc = 0x2de658u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 21));
label_2de65c:
    // 0x2de65c: 0x96222cc8  lhu         $v0, 0x2CC8($s1)
    ctx->pc = 0x2de65cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 11464)));
label_2de660:
    // 0x2de660: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2de660u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2de664:
    // 0x2de664: 0x12000013  beqz        $s0, . + 4 + (0x13 << 2)
label_2de668:
    if (ctx->pc == 0x2DE668u) {
        ctx->pc = 0x2DE668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE664u;
        // 0x2de668: 0xa6222cc8  sh          $v0, 0x2CC8($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 11464), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DE66Cu;
        goto label_2de66c;
    }
    ctx->pc = 0x2DE664u;
    {
        const bool branch_taken_0x2de664 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DE668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE664u;
        // 0x2de668: 0xa6222cc8  sh          $v0, 0x2CC8($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 11464), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de664) {
            ctx->pc = 0x2DE6B4u;
            goto label_2de6b4;
        }
    }
    ctx->pc = 0x2DE66Cu;
label_2de66c:
    // 0x2de66c: 0x82040000  lb          $a0, 0x0($s0)
    ctx->pc = 0x2de66cu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_2de670:
    // 0x2de670: 0x10800010  beqz        $a0, . + 4 + (0x10 << 2)
label_2de674:
    if (ctx->pc == 0x2DE674u) {
        ctx->pc = 0x2DE674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE670u;
        // 0x2de674: 0x92030000  lbu         $v1, 0x0($s0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DE678u;
        goto label_2de678;
    }
    ctx->pc = 0x2DE670u;
    {
        const bool branch_taken_0x2de670 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DE674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE670u;
        // 0x2de674: 0x92030000  lbu         $v1, 0x0($s0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de670) {
            ctx->pc = 0x2DE6B4u;
            goto label_2de6b4;
        }
    }
    ctx->pc = 0x2DE678u;
label_2de678:
    // 0x2de678: 0x24020026  addiu       $v0, $zero, 0x26
    ctx->pc = 0x2de678u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
label_2de67c:
    // 0x2de67c: 0x1082000d  beq         $a0, $v0, . + 4 + (0xD << 2)
label_2de680:
    if (ctx->pc == 0x2DE680u) {
        ctx->pc = 0x2DE680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE67Cu;
        // 0x2de680: 0x31600  sll         $v0, $v1, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DE684u;
        goto label_2de684;
    }
    ctx->pc = 0x2DE67Cu;
    {
        const bool branch_taken_0x2de67c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2DE680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE67Cu;
        // 0x2de680: 0x31600  sll         $v0, $v1, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de67c) {
            ctx->pc = 0x2DE6B4u;
            goto label_2de6b4;
        }
    }
    ctx->pc = 0x2DE684u;
label_2de684:
    // 0x2de684: 0x24040026  addiu       $a0, $zero, 0x26
    ctx->pc = 0x2de684u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
label_2de688:
    // 0x2de688: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x2de688u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
label_2de68c:
    // 0x2de68c: 0x3842003d  xori        $v0, $v0, 0x3D
    ctx->pc = 0x2de68cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)61);
label_2de690:
    // 0x2de690: 0x202900a  movz        $s2, $s0, $v0
    ctx->pc = 0x2de690u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 16));
label_2de694:
    // 0x2de694: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2de694u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2de698:
    // 0x2de698: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
label_2de69c:
    if (ctx->pc == 0x2DE69Cu) {
        ctx->pc = 0x2DE6A0u;
        goto label_2de6a0;
    }
    ctx->pc = 0x2DE698u;
    {
        const bool branch_taken_0x2de698 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2de698) {
            ctx->pc = 0x2DE6B4u;
            goto label_2de6b4;
        }
    }
    ctx->pc = 0x2DE6A0u;
label_2de6a0:
    // 0x2de6a0: 0x82020000  lb          $v0, 0x0($s0)
    ctx->pc = 0x2de6a0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_2de6a4:
    // 0x2de6a4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_2de6a8:
    if (ctx->pc == 0x2DE6A8u) {
        ctx->pc = 0x2DE6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE6A4u;
        // 0x2de6a8: 0x92030000  lbu         $v1, 0x0($s0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DE6ACu;
        goto label_2de6ac;
    }
    ctx->pc = 0x2DE6A4u;
    {
        const bool branch_taken_0x2de6a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DE6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE6A4u;
        // 0x2de6a8: 0x92030000  lbu         $v1, 0x0($s0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de6a4) {
            ctx->pc = 0x2DE6B4u;
            goto label_2de6b4;
        }
    }
    ctx->pc = 0x2DE6ACu;
label_2de6ac:
    // 0x2de6ac: 0x1444fff6  bne         $v0, $a0, . + 4 + (-0xA << 2)
label_2de6b0:
    if (ctx->pc == 0x2DE6B0u) {
        ctx->pc = 0x2DE6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE6ACu;
        // 0x2de6b0: 0x31600  sll         $v0, $v1, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DE6B4u;
        goto label_2de6b4;
    }
    ctx->pc = 0x2DE6ACu;
    {
        const bool branch_taken_0x2de6ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x2DE6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE6ACu;
        // 0x2de6b0: 0x31600  sll         $v0, $v1, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de6ac) {
            ctx->pc = 0x2DE688u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2de688;
        }
    }
    ctx->pc = 0x2DE6B4u;
label_2de6b4:
    // 0x2de6b4: 0x12400012  beqz        $s2, . + 4 + (0x12 << 2)
label_2de6b8:
    if (ctx->pc == 0x2DE6B8u) {
        ctx->pc = 0x2DE6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE6B4u;
        // 0x2de6b8: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DE6BCu;
        goto label_2de6bc;
    }
    ctx->pc = 0x2DE6B4u;
    {
        const bool branch_taken_0x2de6b4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DE6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE6B4u;
        // 0x2de6b8: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de6b4) {
            ctx->pc = 0x2DE700u;
            goto label_2de700;
        }
    }
    ctx->pc = 0x2DE6BCu;
label_2de6bc:
    // 0x2de6bc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2de6bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2de6c0:
    // 0x2de6c0: 0xc0c7ca4  jal         func_31F290
label_2de6c4:
    if (ctx->pc == 0x2DE6C4u) {
        ctx->pc = 0x2DE6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE6C0u;
        // 0x2de6c4: 0x2453023  subu        $a2, $s2, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DE6C8u;
        goto label_2de6c8;
    }
    ctx->pc = 0x2DE6C0u;
    SET_GPR_U32(ctx, 31, 0x2DE6C8u);
    ctx->pc = 0x2DE6C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DE6C0u;
    // 0x2de6c4: 0x2453023  subu        $a2, $s2, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F290u, 0x2DE6C0u, 0x2DE6C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DE6C8u;
label_2de6c8:
    // 0x2de6c8: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2de6c8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_2de6cc:
    // 0x2de6cc: 0xc0b7916  jal         func_2DE458
label_2de6d0:
    if (ctx->pc == 0x2DE6D0u) {
        ctx->pc = 0x2DE6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE6CCu;
        // 0x2de6d0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DE6D4u;
        goto label_2de6d4;
    }
    ctx->pc = 0x2DE6CCu;
    SET_GPR_U32(ctx, 31, 0x2DE6D4u);
    ctx->pc = 0x2DE6D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DE6CCu;
    // 0x2de6d0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DE458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DE458u, 0x2DE6CCu, 0x2DE6D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DE6D4u;
label_2de6d4:
    // 0x2de6d4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2de6d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2de6d8:
    // 0x2de6d8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2de6d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2de6dc:
    // 0x2de6dc: 0xc0c7ca4  jal         func_31F290
label_2de6e0:
    if (ctx->pc == 0x2DE6E0u) {
        ctx->pc = 0x2DE6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE6DCu;
        // 0x2de6e0: 0x2053023  subu        $a2, $s0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DE6E4u;
        goto label_2de6e4;
    }
    ctx->pc = 0x2DE6DCu;
    SET_GPR_U32(ctx, 31, 0x2DE6E4u);
    ctx->pc = 0x2DE6E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DE6DCu;
    // 0x2de6e0: 0x2053023  subu        $a2, $s0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F290u, 0x2DE6DCu, 0x2DE6E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DE6E4u;
label_2de6e4:
    // 0x2de6e4: 0xc0b7916  jal         func_2DE458
label_2de6e8:
    if (ctx->pc == 0x2DE6E8u) {
        ctx->pc = 0x2DE6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE6E4u;
        // 0x2de6e8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DE6ECu;
        goto label_2de6ec;
    }
    ctx->pc = 0x2DE6E4u;
    SET_GPR_U32(ctx, 31, 0x2DE6ECu);
    ctx->pc = 0x2DE6E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DE6E4u;
    // 0x2de6e8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DE458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DE458u, 0x2DE6E4u, 0x2DE6ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DE6ECu;
label_2de6ec:
    // 0x2de6ec: 0x82020000  lb          $v0, 0x0($s0)
    ctx->pc = 0x2de6ecu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_2de6f0:
    // 0x2de6f0: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x2de6f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2de6f4:
    // 0x2de6f4: 0x38420026  xori        $v0, $v0, 0x26
    ctx->pc = 0x2de6f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)38);
label_2de6f8:
    // 0x2de6f8: 0x10000002  b           . + 4 + (0x2 << 2)
label_2de6fc:
    if (ctx->pc == 0x2DE6FCu) {
        ctx->pc = 0x2DE6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE6F8u;
        // 0x2de6fc: 0x62800a  movz        $s0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DE700u;
        goto label_2de700;
    }
    ctx->pc = 0x2DE6F8u;
    {
        const bool branch_taken_0x2de6f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DE6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE6F8u;
        // 0x2de6fc: 0x62800a  movz        $s0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de6f8) {
            ctx->pc = 0x2DE704u;
            goto label_2de704;
        }
    }
    ctx->pc = 0x2DE700u;
label_2de700:
    // 0x2de700: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2de700u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2de704:
    // 0x2de704: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2de704u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2de708:
    // 0x2de708: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x2de708u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2de70c:
    // 0x2de70c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x2de70cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2de710:
    // 0x2de710: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x2de710u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2de714:
    // 0x2de714: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x2de714u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2de718:
    // 0x2de718: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x2de718u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2de71c:
    // 0x2de71c: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x2de71cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2de720:
    // 0x2de720: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x2de720u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2de724:
    // 0x2de724: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2de724u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2de728:
    // 0x2de728: 0x3e00008  jr          $ra
label_2de72c:
    if (ctx->pc == 0x2DE72Cu) {
        ctx->pc = 0x2DE72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE728u;
        // 0x2de72c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DE730u;
        goto label_fallthrough_0x2de728;
    }
    ctx->pc = 0x2DE728u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DE72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE728u;
        // 0x2de72c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DE728u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2de728:
    ctx->pc = 0x2DE730u;
}
