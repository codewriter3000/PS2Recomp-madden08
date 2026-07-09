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

// Function: sub_002AE598
// Address: 0x2ae598 - 0x2ae768
void sub_002AE598_0x2ae598(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002AE598_0x2ae598");
#endif

    switch (ctx->pc) {
        case 0x2ae5e4u: goto label_2ae5e4;
        case 0x2ae5f4u: goto label_2ae5f4;
        case 0x2ae618u: goto label_2ae618;
        case 0x2ae640u: goto label_2ae640;
        case 0x2ae670u: goto label_2ae670;
        case 0x2ae698u: goto label_2ae698;
        case 0x2ae6b8u: goto label_2ae6b8;
        case 0x2ae6dcu: goto label_2ae6dc;
        case 0x2ae6fcu: goto label_2ae6fc;
        case 0x2ae71cu: goto label_2ae71c;
        case 0x2ae730u: goto label_2ae730;
        case 0x2ae740u: goto label_2ae740;
        default: break;
    }

    ctx->pc = 0x2ae598u;

    // 0x2ae598: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x2ae598u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x2ae59c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2ae59cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2ae5a0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2ae5a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2ae5a4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2ae5a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2ae5a8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x2ae5a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2ae5ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2ae5acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2ae5b0: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x2ae5b0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ae5b4: 0x2c830013  sltiu       $v1, $a0, 0x13
    ctx->pc = 0x2ae5b4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)19) ? 1 : 0);
    // 0x2ae5b8: 0x10600063  beqz        $v1, . + 4 + (0x63 << 2)
    ctx->pc = 0x2AE5B8u;
    {
        const bool branch_taken_0x2ae5b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE5B8u;
        // 0x2ae5bc: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae5b8) {
            ctx->pc = 0x2AE748u;
            goto label_2ae748;
        }
    }
    ctx->pc = 0x2AE5C0u;
    // 0x2ae5c0: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2ae5c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2ae5c4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2ae5c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2ae5c8: 0x24420890  addiu       $v0, $v0, 0x890
    ctx->pc = 0x2ae5c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2192));
    // 0x2ae5cc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2ae5ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2ae5d0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2ae5d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2ae5d4: 0x800008  jr          $a0
    ctx->pc = 0x2AE5D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2AE5DCu: goto label_2ae5dc;
            case 0x2AE5ECu: goto label_2ae5ec;
            case 0x2AE5FCu: goto label_2ae5fc;
            case 0x2AE60Cu: goto label_2ae60c;
            case 0x2AE620u: goto label_2ae620;
            case 0x2AE62Cu: goto label_2ae62c;
            case 0x2AE64Cu: goto label_2ae64c;
            case 0x2AE658u: goto label_2ae658;
            case 0x2AE668u: goto label_2ae668;
            case 0x2AE678u: goto label_2ae678;
            case 0x2AE684u: goto label_2ae684;
            case 0x2AE6A0u: goto label_2ae6a0;
            case 0x2AE6C0u: goto label_2ae6c0;
            case 0x2AE6E4u: goto label_2ae6e4;
            case 0x2AE704u: goto label_2ae704;
            case 0x2AE724u: goto label_2ae724;
            case 0x2AE738u: goto label_2ae738;
            case 0x2AE748u: goto label_2ae748;
            case 0x2AE750u: goto label_2ae750;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AE5D4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2AE5DCu;
label_2ae5dc:
    // 0x2ae5dc: 0xc0aad2c  jal         func_2AB4B0
    ctx->pc = 0x2AE5DCu;
    SET_GPR_U32(ctx, 31, 0x2AE5E4u);
    ctx->pc = 0x2AB4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AB4B0u, 0x2AE5DCu, 0x2AE5E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE5E4u;
label_2ae5e4:
    // 0x2ae5e4: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x2AE5E4u;
    {
        const bool branch_taken_0x2ae5e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE5E4u;
        // 0x2ae5e8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae5e4) {
            ctx->pc = 0x2AE754u;
            goto label_2ae754;
        }
    }
    ctx->pc = 0x2AE5ECu;
label_2ae5ec:
    // 0x2ae5ec: 0xc0aadf8  jal         func_2AB7E0
    ctx->pc = 0x2AE5ECu;
    SET_GPR_U32(ctx, 31, 0x2AE5F4u);
    ctx->pc = 0x2AB7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AB7E0u, 0x2AE5ECu, 0x2AE5F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE5F4u;
label_2ae5f4:
    // 0x2ae5f4: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x2AE5F4u;
    {
        const bool branch_taken_0x2ae5f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE5F4u;
        // 0x2ae5f8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae5f4) {
            ctx->pc = 0x2AE754u;
            goto label_2ae754;
        }
    }
    ctx->pc = 0x2AE5FCu;
label_2ae5fc:
    // 0x2ae5fc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x2ae5fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x2ae600: 0x8c422f2c  lw          $v0, 0x2F2C($v0)
    ctx->pc = 0x2ae600u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912F2Cu));
    // 0x2ae604: 0x10000052  b           . + 4 + (0x52 << 2)
    ctx->pc = 0x2AE604u;
    {
        const bool branch_taken_0x2ae604 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE604u;
        // 0x2ae608: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae604) {
            ctx->pc = 0x2AE750u;
            goto label_2ae750;
        }
    }
    ctx->pc = 0x2AE60Cu;
label_2ae60c:
    // 0x2ae60c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2ae60cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ae610: 0xc1b8a9e  jal         func_6E2A78
    ctx->pc = 0x2AE610u;
    SET_GPR_U32(ctx, 31, 0x2AE618u);
    ctx->pc = 0x2AE614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AE610u;
    // 0x2ae614: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E2A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E2A78u, 0x2AE610u, 0x2AE618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE618u;
label_2ae618:
    // 0x2ae618: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x2AE618u;
    {
        const bool branch_taken_0x2ae618 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE618u;
        // 0x2ae61c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae618) {
            ctx->pc = 0x2AE750u;
            goto label_2ae750;
        }
    }
    ctx->pc = 0x2AE620u;
label_2ae620:
    // 0x2ae620: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2ae620u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2ae624: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x2AE624u;
    {
        const bool branch_taken_0x2ae624 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE624u;
        // 0x2ae628: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae624) {
            ctx->pc = 0x2AE750u;
            goto label_2ae750;
        }
    }
    ctx->pc = 0x2AE62Cu;
label_2ae62c:
    // 0x2ae62c: 0x8d220004  lw          $v0, 0x4($t1)
    ctx->pc = 0x2ae62cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x2ae630: 0x8d240000  lw          $a0, 0x0($t1)
    ctx->pc = 0x2ae630u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x2ae634: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x2ae634u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2ae638: 0xc0ab07c  jal         func_2AC1F0
    ctx->pc = 0x2AE638u;
    SET_GPR_U32(ctx, 31, 0x2AE640u);
    ctx->pc = 0x2AE63Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AE638u;
    // 0x2ae63c: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AC1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AC1F0u, 0x2AE638u, 0x2AE640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE640u;
label_2ae640:
    // 0x2ae640: 0xaf820148  sw          $v0, 0x148($gp)
    ctx->pc = 0x2ae640u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 328), GPR_U32(ctx, 2));
    // 0x2ae644: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x2AE644u;
    {
        const bool branch_taken_0x2ae644 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE644u;
        // 0x2ae648: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae644) {
            ctx->pc = 0x2AE750u;
            goto label_2ae750;
        }
    }
    ctx->pc = 0x2AE64Cu;
label_2ae64c:
    // 0x2ae64c: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x2ae64cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2ae650: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x2AE650u;
    {
        const bool branch_taken_0x2ae650 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE650u;
        // 0x2ae654: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae650) {
            ctx->pc = 0x2AE750u;
            goto label_2ae750;
        }
    }
    ctx->pc = 0x2AE658u;
label_2ae658:
    // 0x2ae658: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x2ae658u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x2ae65c: 0x94432888  lhu         $v1, 0x2888($v0)
    ctx->pc = 0x2ae65cu;
    SET_GPR_U32(ctx, 3, (uint16_t)FAST_READ16(0x942888u));
    // 0x2ae660: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x2AE660u;
    {
        const bool branch_taken_0x2ae660 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE660u;
        // 0x2ae664: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae660) {
            ctx->pc = 0x2AE750u;
            goto label_2ae750;
        }
    }
    ctx->pc = 0x2AE668u;
label_2ae668:
    // 0x2ae668: 0xc0ab0da  jal         func_2AC368
    ctx->pc = 0x2AE668u;
    SET_GPR_U32(ctx, 31, 0x2AE670u);
    ctx->pc = 0x2AE66Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AE668u;
    // 0x2ae66c: 0x8d240000  lw          $a0, 0x0($t1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AC368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AC368u, 0x2AE668u, 0x2AE670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE670u;
label_2ae670:
    // 0x2ae670: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x2AE670u;
    {
        const bool branch_taken_0x2ae670 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE670u;
        // 0x2ae674: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae670) {
            ctx->pc = 0x2AE750u;
            goto label_2ae750;
        }
    }
    ctx->pc = 0x2AE678u;
label_2ae678:
    // 0x2ae678: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2ae678u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2ae67c: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x2AE67Cu;
    {
        const bool branch_taken_0x2ae67c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE67Cu;
        // 0x2ae680: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae67c) {
            ctx->pc = 0x2AE750u;
            goto label_2ae750;
        }
    }
    ctx->pc = 0x2AE684u;
label_2ae684:
    // 0x2ae684: 0x8d220004  lw          $v0, 0x4($t1)
    ctx->pc = 0x2ae684u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x2ae688: 0x8d240000  lw          $a0, 0x0($t1)
    ctx->pc = 0x2ae688u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x2ae68c: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x2ae68cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2ae690: 0xc0ab0de  jal         func_2AC378
    ctx->pc = 0x2AE690u;
    SET_GPR_U32(ctx, 31, 0x2AE698u);
    ctx->pc = 0x2AE694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AE690u;
    // 0x2ae694: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AC378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AC378u, 0x2AE690u, 0x2AE698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE698u;
label_2ae698:
    // 0x2ae698: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x2AE698u;
    {
        const bool branch_taken_0x2ae698 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE698u;
        // 0x2ae69c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae698) {
            ctx->pc = 0x2AE754u;
            goto label_2ae754;
        }
    }
    ctx->pc = 0x2AE6A0u;
label_2ae6a0:
    // 0x2ae6a0: 0x8d220008  lw          $v0, 0x8($t1)
    ctx->pc = 0x2ae6a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x2ae6a4: 0x8d250004  lw          $a1, 0x4($t1)
    ctx->pc = 0x2ae6a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x2ae6a8: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x2ae6a8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2ae6ac: 0x8d240000  lw          $a0, 0x0($t1)
    ctx->pc = 0x2ae6acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x2ae6b0: 0xc0ab0ea  jal         func_2AC3A8
    ctx->pc = 0x2AE6B0u;
    SET_GPR_U32(ctx, 31, 0x2AE6B8u);
    ctx->pc = 0x2AE6B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AE6B0u;
    // 0x2ae6b4: 0x8c460008  lw          $a2, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AC3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AC3A8u, 0x2AE6B0u, 0x2AE6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE6B8u;
label_2ae6b8:
    // 0x2ae6b8: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x2AE6B8u;
    {
        const bool branch_taken_0x2ae6b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE6B8u;
        // 0x2ae6bc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae6b8) {
            ctx->pc = 0x2AE754u;
            goto label_2ae754;
        }
    }
    ctx->pc = 0x2AE6C0u;
label_2ae6c0:
    // 0x2ae6c0: 0x8d22000c  lw          $v0, 0xC($t1)
    ctx->pc = 0x2ae6c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 12)));
    // 0x2ae6c4: 0x8d260008  lw          $a2, 0x8($t1)
    ctx->pc = 0x2ae6c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x2ae6c8: 0x8c480004  lw          $t0, 0x4($v0)
    ctx->pc = 0x2ae6c8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2ae6cc: 0x8d240000  lw          $a0, 0x0($t1)
    ctx->pc = 0x2ae6ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x2ae6d0: 0x8d250004  lw          $a1, 0x4($t1)
    ctx->pc = 0x2ae6d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x2ae6d4: 0xc0ab0f8  jal         func_2AC3E0
    ctx->pc = 0x2AE6D4u;
    SET_GPR_U32(ctx, 31, 0x2AE6DCu);
    ctx->pc = 0x2AE6D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AE6D4u;
    // 0x2ae6d8: 0x8c470008  lw          $a3, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AC3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AC3E0u, 0x2AE6D4u, 0x2AE6DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE6DCu;
label_2ae6dc:
    // 0x2ae6dc: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x2AE6DCu;
    {
        const bool branch_taken_0x2ae6dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE6DCu;
        // 0x2ae6e0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae6dc) {
            ctx->pc = 0x2AE754u;
            goto label_2ae754;
        }
    }
    ctx->pc = 0x2AE6E4u;
label_2ae6e4:
    // 0x2ae6e4: 0x8d220008  lw          $v0, 0x8($t1)
    ctx->pc = 0x2ae6e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x2ae6e8: 0x8d250004  lw          $a1, 0x4($t1)
    ctx->pc = 0x2ae6e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x2ae6ec: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x2ae6ecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2ae6f0: 0x8d240000  lw          $a0, 0x0($t1)
    ctx->pc = 0x2ae6f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x2ae6f4: 0xc0ab176  jal         func_2AC5D8
    ctx->pc = 0x2AE6F4u;
    SET_GPR_U32(ctx, 31, 0x2AE6FCu);
    ctx->pc = 0x2AE6F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AE6F4u;
    // 0x2ae6f8: 0x8c460008  lw          $a2, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AC5D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AC5D8u, 0x2AE6F4u, 0x2AE6FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE6FCu;
label_2ae6fc:
    // 0x2ae6fc: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x2AE6FCu;
    {
        const bool branch_taken_0x2ae6fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE6FCu;
        // 0x2ae700: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae6fc) {
            ctx->pc = 0x2AE754u;
            goto label_2ae754;
        }
    }
    ctx->pc = 0x2AE704u;
label_2ae704:
    // 0x2ae704: 0x8d220008  lw          $v0, 0x8($t1)
    ctx->pc = 0x2ae704u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x2ae708: 0x8d250004  lw          $a1, 0x4($t1)
    ctx->pc = 0x2ae708u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x2ae70c: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x2ae70cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2ae710: 0x8d240000  lw          $a0, 0x0($t1)
    ctx->pc = 0x2ae710u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x2ae714: 0xc0ab2aa  jal         func_2ACAA8
    ctx->pc = 0x2AE714u;
    SET_GPR_U32(ctx, 31, 0x2AE71Cu);
    ctx->pc = 0x2AE718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AE714u;
    // 0x2ae718: 0x8c460008  lw          $a2, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2ACAA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2ACAA8u, 0x2AE714u, 0x2AE71Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE71Cu;
label_2ae71c:
    // 0x2ae71c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2AE71Cu;
    {
        const bool branch_taken_0x2ae71c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE71Cu;
        // 0x2ae720: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae71c) {
            ctx->pc = 0x2AE754u;
            goto label_2ae754;
        }
    }
    ctx->pc = 0x2AE724u;
label_2ae724:
    // 0x2ae724: 0x8d240000  lw          $a0, 0x0($t1)
    ctx->pc = 0x2ae724u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x2ae728: 0xc0aae2c  jal         func_2AB8B0
    ctx->pc = 0x2AE728u;
    SET_GPR_U32(ctx, 31, 0x2AE730u);
    ctx->pc = 0x2AE72Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AE728u;
    // 0x2ae72c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AB8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AB8B0u, 0x2AE728u, 0x2AE730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE730u;
label_2ae730:
    // 0x2ae730: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2AE730u;
    {
        const bool branch_taken_0x2ae730 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE730u;
        // 0x2ae734: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae730) {
            ctx->pc = 0x2AE754u;
            goto label_2ae754;
        }
    }
    ctx->pc = 0x2AE738u;
label_2ae738:
    // 0x2ae738: 0xc0ab14a  jal         func_2AC528
    ctx->pc = 0x2AE738u;
    SET_GPR_U32(ctx, 31, 0x2AE740u);
    ctx->pc = 0x2AE73Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AE738u;
    // 0x2ae73c: 0x8d240004  lw          $a0, 0x4($t1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AC528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AC528u, 0x2AE738u, 0x2AE740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE740u;
label_2ae740:
    // 0x2ae740: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2AE740u;
    {
        const bool branch_taken_0x2ae740 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE740u;
        // 0x2ae744: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae740) {
            ctx->pc = 0x2AE750u;
            goto label_2ae750;
        }
    }
    ctx->pc = 0x2AE748u;
label_2ae748:
    // 0x2ae748: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2AE748u;
    {
        const bool branch_taken_0x2ae748 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE748u;
        // 0x2ae74c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae748) {
            ctx->pc = 0x2AE754u;
            goto label_2ae754;
        }
    }
    ctx->pc = 0x2AE750u;
label_2ae750:
    // 0x2ae750: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ae750u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ae754:
    // 0x2ae754: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2ae754u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ae758: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2ae758u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ae75c: 0x3e00008  jr          $ra
    ctx->pc = 0x2AE75Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AE760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE75Cu;
        // 0x2ae760: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AE75Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AE764u;
    // 0x2ae764: 0x0  nop
    ctx->pc = 0x2ae764u;
    // NOP
}
