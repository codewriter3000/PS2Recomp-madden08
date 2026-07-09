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

// Function: FUN_0025f600
// Address: 0x25f600 - 0x25f840
void FUN_0025f600_0x25f600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0025f600_0x25f600");
#endif

    switch (ctx->pc) {
        case 0x25f650u: goto label_25f650;
        case 0x25f660u: goto label_25f660;
        case 0x25f670u: goto label_25f670;
        case 0x25f6acu: goto label_25f6ac;
        case 0x25f6ccu: goto label_25f6cc;
        case 0x25f708u: goto label_25f708;
        case 0x25f7acu: goto label_25f7ac;
        case 0x25f7c8u: goto label_25f7c8;
        case 0x25f7e8u: goto label_25f7e8;
        case 0x25f804u: goto label_25f804;
        case 0x25f818u: goto label_25f818;
        default: break;
    }

    ctx->pc = 0x25f600u;

    // 0x25f600: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x25f600u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x25f604: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x25f604u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x25f608: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x25f608u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x25f60c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x25f60cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x25f610: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x25f610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x25f614: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x25f614u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x25f618: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x25f618u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x25f61c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x25f61cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f620: 0x2c83000c  sltiu       $v1, $a0, 0xC
    ctx->pc = 0x25f620u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x25f624: 0x1060007e  beqz        $v1, . + 4 + (0x7E << 2)
    ctx->pc = 0x25F624u;
    {
        const bool branch_taken_0x25f624 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F624u;
        // 0x25f628: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f624) {
            ctx->pc = 0x25F820u;
            goto label_25f820;
        }
    }
    ctx->pc = 0x25F62Cu;
    // 0x25f62c: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x25f62cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x25f630: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x25f630u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x25f634: 0x24428120  addiu       $v0, $v0, -0x7EE0
    ctx->pc = 0x25f634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934816));
    // 0x25f638: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x25f638u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x25f63c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x25f63cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x25f640: 0x800008  jr          $a0
    ctx->pc = 0x25F640u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x25F648u: goto label_25f648;
            case 0x25F658u: goto label_25f658;
            case 0x25F668u: goto label_25f668;
            case 0x25F678u: goto label_25f678;
            case 0x25F6B4u: goto label_25f6b4;
            case 0x25F6D4u: goto label_25f6d4;
            case 0x25F710u: goto label_25f710;
            case 0x25F720u: goto label_25f720;
            case 0x25F744u: goto label_25f744;
            case 0x25F7B4u: goto label_25f7b4;
            case 0x25F7D0u: goto label_25f7d0;
            case 0x25F80Cu: goto label_25f80c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25F640u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x25F648u;
label_25f648:
    // 0x25f648: 0xc097d44  jal         func_25F510
    ctx->pc = 0x25F648u;
    SET_GPR_U32(ctx, 31, 0x25F650u);
    ctx->pc = 0x25F510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25F510u, 0x25F648u, 0x25F650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F650u;
label_25f650:
    // 0x25f650: 0x10000076  b           . + 4 + (0x76 << 2)
    ctx->pc = 0x25F650u;
    {
        const bool branch_taken_0x25f650 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F650u;
        // 0x25f654: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f650) {
            ctx->pc = 0x25F82Cu;
            goto label_25f82c;
        }
    }
    ctx->pc = 0x25F658u;
label_25f658:
    // 0x25f658: 0xc097d46  jal         func_25F518
    ctx->pc = 0x25F658u;
    SET_GPR_U32(ctx, 31, 0x25F660u);
    ctx->pc = 0x25F518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25F518u, 0x25F658u, 0x25F660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F660u;
label_25f660:
    // 0x25f660: 0x10000072  b           . + 4 + (0x72 << 2)
    ctx->pc = 0x25F660u;
    {
        const bool branch_taken_0x25f660 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F660u;
        // 0x25f664: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f660) {
            ctx->pc = 0x25F82Cu;
            goto label_25f82c;
        }
    }
    ctx->pc = 0x25F668u;
label_25f668:
    // 0x25f668: 0xc097d02  jal         func_25F408
    ctx->pc = 0x25F668u;
    SET_GPR_U32(ctx, 31, 0x25F670u);
    ctx->pc = 0x25F66Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F668u;
    // 0x25f66c: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25F408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25F408u, 0x25F668u, 0x25F670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F670u;
label_25f670:
    // 0x25f670: 0x1000006d  b           . + 4 + (0x6D << 2)
    ctx->pc = 0x25F670u;
    {
        const bool branch_taken_0x25f670 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F670u;
        // 0x25f674: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f670) {
            ctx->pc = 0x25F828u;
            goto label_25f828;
        }
    }
    ctx->pc = 0x25F678u;
label_25f678:
    // 0x25f678: 0x8e27000c  lw          $a3, 0xC($s1)
    ctx->pc = 0x25f678u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x25f67c: 0x8e280010  lw          $t0, 0x10($s1)
    ctx->pc = 0x25f67cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x25f680: 0x8e290014  lw          $t1, 0x14($s1)
    ctx->pc = 0x25f680u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x25f684: 0x8ce60008  lw          $a2, 0x8($a3)
    ctx->pc = 0x25f684u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x25f688: 0x8e2a0018  lw          $t2, 0x18($s1)
    ctx->pc = 0x25f688u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x25f68c: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x25f68cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x25f690: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x25f690u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x25f694: 0x8d070008  lw          $a3, 0x8($t0)
    ctx->pc = 0x25f694u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x25f698: 0x8d280008  lw          $t0, 0x8($t1)
    ctx->pc = 0x25f698u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x25f69c: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x25f69cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x25f6a0: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x25f6a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x25f6a4: 0xc097d18  jal         func_25F460
    ctx->pc = 0x25F6A4u;
    SET_GPR_U32(ctx, 31, 0x25F6ACu);
    ctx->pc = 0x25F6A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F6A4u;
    // 0x25f6a8: 0x8d490008  lw          $t1, 0x8($t2) (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25F460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25F460u, 0x25F6A4u, 0x25F6ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F6ACu;
label_25f6ac:
    // 0x25f6ac: 0x1000005f  b           . + 4 + (0x5F << 2)
    ctx->pc = 0x25F6ACu;
    {
        const bool branch_taken_0x25f6ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F6ACu;
        // 0x25f6b0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f6ac) {
            ctx->pc = 0x25F82Cu;
            goto label_25f82c;
        }
    }
    ctx->pc = 0x25F6B4u;
label_25f6b4:
    // 0x25f6b4: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x25f6b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x25f6b8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x25f6b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f6bc: 0x244251d0  addiu       $v0, $v0, 0x51D0
    ctx->pc = 0x25f6bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20944));
    // 0x25f6c0: 0x8c4500a4  lw          $a1, 0xA4($v0)
    ctx->pc = 0x25f6c0u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x885274u));
    // 0x25f6c4: 0xc11bfea  jal         func_46FFA8
    ctx->pc = 0x25F6C4u;
    SET_GPR_U32(ctx, 31, 0x25F6CCu);
    ctx->pc = 0x25F6C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F6C4u;
    // 0x25f6c8: 0x8c4400a0  lw          $a0, 0xA0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 160)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46FFA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46FFA8u, 0x25F6C4u, 0x25F6CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F6CCu;
label_25f6cc:
    // 0x25f6cc: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x25F6CCu;
    {
        const bool branch_taken_0x25f6cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F6CCu;
        // 0x25f6d0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f6cc) {
            ctx->pc = 0x25F828u;
            goto label_25f828;
        }
    }
    ctx->pc = 0x25F6D4u;
label_25f6d4:
    // 0x25f6d4: 0x8e270004  lw          $a3, 0x4($s1)
    ctx->pc = 0x25f6d4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x25f6d8: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x25f6d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x25f6dc: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x25f6dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x25f6e0: 0x244251d0  addiu       $v0, $v0, 0x51D0
    ctx->pc = 0x25f6e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20944));
    // 0x25f6e4: 0x8e2a0010  lw          $t2, 0x10($s1)
    ctx->pc = 0x25f6e4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x25f6e8: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x25f6e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x25f6ec: 0x8ce60008  lw          $a2, 0x8($a3)
    ctx->pc = 0x25f6ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x25f6f0: 0x8c880008  lw          $t0, 0x8($a0)
    ctx->pc = 0x25f6f0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x25f6f4: 0x8c4500a4  lw          $a1, 0xA4($v0)
    ctx->pc = 0x25f6f4u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x885274u));
    // 0x25f6f8: 0x8c670008  lw          $a3, 0x8($v1)
    ctx->pc = 0x25f6f8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x25f6fc: 0x8d490008  lw          $t1, 0x8($t2)
    ctx->pc = 0x25f6fcu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x25f700: 0xc11c0d4  jal         func_470350
    ctx->pc = 0x25F700u;
    SET_GPR_U32(ctx, 31, 0x25F708u);
    ctx->pc = 0x25F704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F700u;
    // 0x25f704: 0x8c4400a0  lw          $a0, 0xA0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 160)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470350u, 0x25F700u, 0x25F708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F708u;
label_25f708:
    // 0x25f708: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x25F708u;
    {
        const bool branch_taken_0x25f708 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F708u;
        // 0x25f70c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f708) {
            ctx->pc = 0x25F82Cu;
            goto label_25f82c;
        }
    }
    ctx->pc = 0x25F710u;
label_25f710:
    // 0x25f710: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x25f710u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x25f714: 0x8c435274  lw          $v1, 0x5274($v0)
    ctx->pc = 0x25f714u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x885274u));
    // 0x25f718: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x25F718u;
    {
        const bool branch_taken_0x25f718 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F718u;
        // 0x25f71c: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f718) {
            ctx->pc = 0x25F828u;
            goto label_25f828;
        }
    }
    ctx->pc = 0x25F720u;
label_25f720:
    // 0x25f720: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x25f720u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x25f724: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x25f724u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x25f728: 0x8c645270  lw          $a0, 0x5270($v1)
    ctx->pc = 0x25f728u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x885270u));
    // 0x25f72c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x25F72Cu;
    {
        const bool branch_taken_0x25f72c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x25f72c) {
            ctx->pc = 0x25F730u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25F72Cu;
            // 0x25f730: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x25F734u;
            goto label_25f734;
        }
    }
    ctx->pc = 0x25F734u;
label_25f734:
    // 0x25f734: 0x82001b  divu        $zero, $a0, $v0
    ctx->pc = 0x25f734u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x25f738: 0x1810  mfhi        $v1
    ctx->pc = 0x25f738u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x25f73c: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x25F73Cu;
    {
        const bool branch_taken_0x25f73c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F73Cu;
        // 0x25f740: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f73c) {
            ctx->pc = 0x25F828u;
            goto label_25f828;
        }
    }
    ctx->pc = 0x25F744u;
label_25f744:
    // 0x25f744: 0x8e23001c  lw          $v1, 0x1C($s1)
    ctx->pc = 0x25f744u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x25f748: 0x3c0c0088  lui         $t4, 0x88
    ctx->pc = 0x25f748u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)136 << 16));
    // 0x25f74c: 0x8e240020  lw          $a0, 0x20($s1)
    ctx->pc = 0x25f74cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x25f750: 0x258c51d0  addiu       $t4, $t4, 0x51D0
    ctx->pc = 0x25f750u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 20944));
    // 0x25f754: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x25f754u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x25f758: 0x8e250024  lw          $a1, 0x24($s1)
    ctx->pc = 0x25f758u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x25f75c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x25f75cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x25f760: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x25f760u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x25f764: 0x8e270004  lw          $a3, 0x4($s1)
    ctx->pc = 0x25f764u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x25f768: 0x8e280008  lw          $t0, 0x8($s1)
    ctx->pc = 0x25f768u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x25f76c: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x25f76cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x25f770: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x25f770u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x25f774: 0x8e29000c  lw          $t1, 0xC($s1)
    ctx->pc = 0x25f774u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x25f778: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x25f778u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x25f77c: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x25f77cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x25f780: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x25f780u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x25f784: 0x8ce60008  lw          $a2, 0x8($a3)
    ctx->pc = 0x25f784u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x25f788: 0x8d070008  lw          $a3, 0x8($t0)
    ctx->pc = 0x25f788u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x25f78c: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x25f78cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x25f790: 0x8d280008  lw          $t0, 0x8($t1)
    ctx->pc = 0x25f790u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x25f794: 0x8c890008  lw          $t1, 0x8($a0)
    ctx->pc = 0x25f794u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x25f798: 0x8d8500a4  lw          $a1, 0xA4($t4)
    ctx->pc = 0x25f798u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x885274u));
    // 0x25f79c: 0x8c6a0008  lw          $t2, 0x8($v1)
    ctx->pc = 0x25f79cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x25f7a0: 0x8c4b0008  lw          $t3, 0x8($v0)
    ctx->pc = 0x25f7a0u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x25f7a4: 0xc1a7518  jal         func_69D460
    ctx->pc = 0x25F7A4u;
    SET_GPR_U32(ctx, 31, 0x25F7ACu);
    ctx->pc = 0x25F7A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F7A4u;
    // 0x25f7a8: 0x8d8400a0  lw          $a0, 0xA0($t4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 160)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69D460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69D460u, 0x25F7A4u, 0x25F7ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F7ACu;
label_25f7ac:
    // 0x25f7ac: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x25F7ACu;
    {
        const bool branch_taken_0x25f7ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F7ACu;
        // 0x25f7b0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f7ac) {
            ctx->pc = 0x25F828u;
            goto label_25f828;
        }
    }
    ctx->pc = 0x25F7B4u;
label_25f7b4:
    // 0x25f7b4: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x25f7b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x25f7b8: 0x244251d0  addiu       $v0, $v0, 0x51D0
    ctx->pc = 0x25f7b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20944));
    // 0x25f7bc: 0x8c4500a4  lw          $a1, 0xA4($v0)
    ctx->pc = 0x25f7bcu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x885274u));
    // 0x25f7c0: 0xc11c004  jal         func_470010
    ctx->pc = 0x25F7C0u;
    SET_GPR_U32(ctx, 31, 0x25F7C8u);
    ctx->pc = 0x25F7C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F7C0u;
    // 0x25f7c4: 0x8c4400a0  lw          $a0, 0xA0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 160)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470010u, 0x25F7C0u, 0x25F7C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F7C8u;
label_25f7c8:
    // 0x25f7c8: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x25F7C8u;
    {
        const bool branch_taken_0x25f7c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F7C8u;
        // 0x25f7cc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f7c8) {
            ctx->pc = 0x25F828u;
            goto label_25f828;
        }
    }
    ctx->pc = 0x25F7D0u;
label_25f7d0:
    // 0x25f7d0: 0x3c100088  lui         $s0, 0x88
    ctx->pc = 0x25f7d0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
    // 0x25f7d4: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x25f7d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x25f7d8: 0x261051d0  addiu       $s0, $s0, 0x51D0
    ctx->pc = 0x25f7d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 20944));
    // 0x25f7dc: 0x8e0500a4  lw          $a1, 0xA4($s0)
    ctx->pc = 0x25f7dcu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x885274u));
    // 0x25f7e0: 0xc11bfa4  jal         func_46FE90
    ctx->pc = 0x25F7E0u;
    SET_GPR_U32(ctx, 31, 0x25F7E8u);
    ctx->pc = 0x25F7E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F7E0u;
    // 0x25f7e4: 0x8e0400a0  lw          $a0, 0xA0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 160)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46FE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46FE90u, 0x25F7E0u, 0x25F7E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F7E8u;
label_25f7e8:
    // 0x25f7e8: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x25f7e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x25f7ec: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x25f7ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x25f7f0: 0x8e0600a0  lw          $a2, 0xA0($s0)
    ctx->pc = 0x25f7f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 160)));
    // 0x25f7f4: 0x24a58108  addiu       $a1, $a1, -0x7EF8
    ctx->pc = 0x25f7f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934792));
    // 0x25f7f8: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x25f7f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x25f7fc: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x25F7FCu;
    SET_GPR_U32(ctx, 31, 0x25F804u);
    ctx->pc = 0x25F800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F7FCu;
    // 0x25f800: 0x27a70020  addiu       $a3, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x25F7FCu, 0x25F804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F804u;
label_25f804:
    // 0x25f804: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x25F804u;
    {
        const bool branch_taken_0x25f804 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F804u;
        // 0x25f808: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f804) {
            ctx->pc = 0x25F82Cu;
            goto label_25f82c;
        }
    }
    ctx->pc = 0x25F80Cu;
label_25f80c:
    // 0x25f80c: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x25f80cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x25f810: 0xc11bfbc  jal         func_46FEF0
    ctx->pc = 0x25F810u;
    SET_GPR_U32(ctx, 31, 0x25F818u);
    ctx->pc = 0x25F814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F810u;
    // 0x25f814: 0x8c445270  lw          $a0, 0x5270($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 21104)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46FEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46FEF0u, 0x25F810u, 0x25F818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F818u;
label_25f818:
    // 0x25f818: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x25F818u;
    {
        const bool branch_taken_0x25f818 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F818u;
        // 0x25f81c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f818) {
            ctx->pc = 0x25F828u;
            goto label_25f828;
        }
    }
    ctx->pc = 0x25F820u;
label_25f820:
    // 0x25f820: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x25F820u;
    {
        const bool branch_taken_0x25f820 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F820u;
        // 0x25f824: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f820) {
            ctx->pc = 0x25F82Cu;
            goto label_25f82c;
        }
    }
    ctx->pc = 0x25F828u;
label_25f828:
    // 0x25f828: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x25f828u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_25f82c:
    // 0x25f82c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x25f82cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x25f830: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x25f830u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x25f834: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x25f834u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x25f838: 0x3e00008  jr          $ra
    ctx->pc = 0x25F838u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25F83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F838u;
        // 0x25f83c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25F838u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25F840u;
}
