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

// Function: FUN_007175f8
// Address: 0x7175f8 - 0x7179b0
void FUN_007175f8_0x7175f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007175f8_0x7175f8");
#endif

    switch (ctx->pc) {
        case 0x71761cu: goto label_71761c;
        case 0x717660u: goto label_717660;
        case 0x717670u: goto label_717670;
        case 0x717680u: goto label_717680;
        case 0x71768cu: goto label_71768c;
        case 0x7176a4u: goto label_7176a4;
        case 0x7176b8u: goto label_7176b8;
        case 0x7176c0u: goto label_7176c0;
        case 0x7176c8u: goto label_7176c8;
        case 0x7176dcu: goto label_7176dc;
        case 0x7176f8u: goto label_7176f8;
        case 0x717708u: goto label_717708;
        case 0x717710u: goto label_717710;
        case 0x717740u: goto label_717740;
        case 0x717758u: goto label_717758;
        case 0x717768u: goto label_717768;
        case 0x7177a0u: goto label_7177a0;
        case 0x7177b8u: goto label_7177b8;
        case 0x7177d0u: goto label_7177d0;
        case 0x7177dcu: goto label_7177dc;
        case 0x71783cu: goto label_71783c;
        case 0x717850u: goto label_717850;
        case 0x717898u: goto label_717898;
        case 0x7178a4u: goto label_7178a4;
        case 0x7178b0u: goto label_7178b0;
        case 0x7178d4u: goto label_7178d4;
        case 0x717914u: goto label_717914;
        case 0x71792cu: goto label_71792c;
        case 0x717938u: goto label_717938;
        case 0x717948u: goto label_717948;
        case 0x717950u: goto label_717950;
        case 0x717994u: goto label_717994;
        default: break;
    }

    ctx->pc = 0x7175f8u;

    // 0x7175f8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7175f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7175fc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7175fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x717600: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x717600u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x717604: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x717604u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x717608: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x717608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x71760c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x71760cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x717610: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x717610u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x717614: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x717614u;
    SET_GPR_U32(ctx, 31, 0x71761Cu);
    ctx->pc = 0x717618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x717614u;
    // 0x717618: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x717614u, 0x71761Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71761Cu;
label_71761c:
    // 0x71761c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x71761cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x717620: 0x2e020008  sltiu       $v0, $s0, 0x8
    ctx->pc = 0x717620u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x717624: 0x104000db  beqz        $v0, . + 4 + (0xDB << 2)
    ctx->pc = 0x717624u;
    {
        const bool branch_taken_0x717624 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x717628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x717624u;
        // 0x717628: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x717624) {
            ctx->pc = 0x717994u;
            goto label_717994;
        }
    }
    ctx->pc = 0x71762Cu;
    // 0x71762c: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x71762cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x717630: 0x24426080  addiu       $v0, $v0, 0x6080
    ctx->pc = 0x717630u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24704));
    // 0x717634: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x717634u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x717638: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x717638u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x71763c: 0x800008  jr          $a0
    ctx->pc = 0x71763Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x717644u: goto label_717644;
            case 0x717678u: goto label_717678;
            case 0x717770u: goto label_717770;
            case 0x7177A8u: goto label_7177a8;
            case 0x7177FCu: goto label_7177fc;
            case 0x717858u: goto label_717858;
            case 0x7178DCu: goto label_7178dc;
            case 0x717958u: goto label_717958;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71763Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x717644u;
label_717644:
    // 0x717644: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x717644u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x717648: 0x10a20003  beq         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x717648u;
    {
        const bool branch_taken_0x717648 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x71764Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x717648u;
        // 0x71764c: 0xaf91549c  sw          $s1, 0x549C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 21660), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x717648) {
            ctx->pc = 0x717658u;
            goto label_717658;
        }
    }
    ctx->pc = 0x717650u;
    // 0x717650: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x717650u;
    {
        const bool branch_taken_0x717650 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x717650) {
            ctx->pc = 0x717668u;
            goto label_717668;
        }
    }
    ctx->pc = 0x717658u;
label_717658:
    // 0x717658: 0xc1c8b04  jal         func_722C10
    ctx->pc = 0x717658u;
    SET_GPR_U32(ctx, 31, 0x717660u);
    ctx->pc = 0x71765Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x717658u;
    // 0x71765c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722C10u, 0x717658u, 0x717660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x717660u;
label_717660:
    // 0x717660: 0x100000cd  b           . + 4 + (0xCD << 2)
    ctx->pc = 0x717660u;
    {
        const bool branch_taken_0x717660 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x717664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x717660u;
        // 0x717664: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x717660) {
            ctx->pc = 0x717998u;
            goto label_717998;
        }
    }
    ctx->pc = 0x717668u;
label_717668:
    // 0x717668: 0xc1c8b04  jal         func_722C10
    ctx->pc = 0x717668u;
    SET_GPR_U32(ctx, 31, 0x717670u);
    ctx->pc = 0x71766Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x717668u;
    // 0x71766c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722C10u, 0x717668u, 0x717670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x717670u;
label_717670:
    // 0x717670: 0x100000c9  b           . + 4 + (0xC9 << 2)
    ctx->pc = 0x717670u;
    {
        const bool branch_taken_0x717670 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x717674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x717670u;
        // 0x717674: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x717670) {
            ctx->pc = 0x717998u;
            goto label_717998;
        }
    }
    ctx->pc = 0x717678u;
label_717678:
    // 0x717678: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x717678u;
    SET_GPR_U32(ctx, 31, 0x717680u);
    ctx->pc = 0x71767Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x717678u;
    // 0x71767c: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x717678u, 0x717680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x717680u;
label_717680:
    // 0x717680: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x717680u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x717684: 0xc1c42ce  jal         func_710B38
    ctx->pc = 0x717684u;
    SET_GPR_U32(ctx, 31, 0x71768Cu);
    ctx->pc = 0x717688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x717684u;
    // 0x717688: 0x271880a  movz        $s1, $s3, $s1 (Delay Slot)
    if (GPR_U64(ctx, 17) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x710B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x710B38u, 0x717684u, 0x71768Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71768Cu;
label_71768c:
    // 0x71768c: 0x12000026  beqz        $s0, . + 4 + (0x26 << 2)
    ctx->pc = 0x71768Cu;
    {
        const bool branch_taken_0x71768c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x717690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71768Cu;
        // 0x717690: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71768c) {
            ctx->pc = 0x717728u;
            goto label_717728;
        }
    }
    ctx->pc = 0x717694u;
    // 0x717694: 0x16400020  bnez        $s2, . + 4 + (0x20 << 2)
    ctx->pc = 0x717694u;
    {
        const bool branch_taken_0x717694 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x717694) {
            ctx->pc = 0x717718u;
            goto label_717718;
        }
    }
    ctx->pc = 0x71769Cu;
    // 0x71769c: 0xc1f7484  jal         func_7DD210
    ctx->pc = 0x71769Cu;
    SET_GPR_U32(ctx, 31, 0x7176A4u);
    ctx->pc = 0x7DD210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DD210u, 0x71769Cu, 0x7176A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7176A4u;
label_7176a4:
    // 0x7176a4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x7176a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x7176a8: 0x1222001b  beq         $s1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x7176A8u;
    {
        const bool branch_taken_0x7176a8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x7176a8) {
            ctx->pc = 0x717718u;
            goto label_717718;
        }
    }
    ctx->pc = 0x7176B0u;
    // 0x7176b0: 0xc1c41ea  jal         func_7107A8
    ctx->pc = 0x7176B0u;
    SET_GPR_U32(ctx, 31, 0x7176B8u);
    ctx->pc = 0x7107A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7107A8u, 0x7176B0u, 0x7176B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7176B8u;
label_7176b8:
    // 0x7176b8: 0xc1c42d0  jal         func_710B40
    ctx->pc = 0x7176B8u;
    SET_GPR_U32(ctx, 31, 0x7176C0u);
    ctx->pc = 0x710B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x710B40u, 0x7176B8u, 0x7176C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7176C0u;
label_7176c0:
    // 0x7176c0: 0xc1c425e  jal         func_710978
    ctx->pc = 0x7176C0u;
    SET_GPR_U32(ctx, 31, 0x7176C8u);
    ctx->pc = 0x710978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x710978u, 0x7176C0u, 0x7176C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7176C8u;
label_7176c8:
    // 0x7176c8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x7176c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7176cc: 0x16220005  bne         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7176CCu;
    {
        const bool branch_taken_0x7176cc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x7176D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7176CCu;
        // 0x7176d0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7176cc) {
            ctx->pc = 0x7176E4u;
            goto label_7176e4;
        }
    }
    ctx->pc = 0x7176D4u;
    // 0x7176d4: 0xc1f7458  jal         func_7DD160
    ctx->pc = 0x7176D4u;
    SET_GPR_U32(ctx, 31, 0x7176DCu);
    ctx->pc = 0x7176D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7176D4u;
    // 0x7176d8: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DD160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DD160u, 0x7176D4u, 0x7176DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7176DCu;
label_7176dc:
    // 0x7176dc: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x7176DCu;
    {
        const bool branch_taken_0x7176dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7176dc) {
            ctx->pc = 0x717708u;
            goto label_717708;
        }
    }
    ctx->pc = 0x7176E4u;
label_7176e4:
    // 0x7176e4: 0x16330006  bne         $s1, $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x7176E4u;
    {
        const bool branch_taken_0x7176e4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 19));
        if (branch_taken_0x7176e4) {
            ctx->pc = 0x717700u;
            goto label_717700;
        }
    }
    ctx->pc = 0x7176ECu;
    // 0x7176ec: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7176ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7176f0: 0xc1f7458  jal         func_7DD160
    ctx->pc = 0x7176F0u;
    SET_GPR_U32(ctx, 31, 0x7176F8u);
    ctx->pc = 0x7176F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7176F0u;
    // 0x7176f4: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DD160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DD160u, 0x7176F0u, 0x7176F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7176F8u;
label_7176f8:
    // 0x7176f8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7176F8u;
    {
        const bool branch_taken_0x7176f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7176f8) {
            ctx->pc = 0x717708u;
            goto label_717708;
        }
    }
    ctx->pc = 0x717700u;
label_717700:
    // 0x717700: 0xc1f7458  jal         func_7DD160
    ctx->pc = 0x717700u;
    SET_GPR_U32(ctx, 31, 0x717708u);
    ctx->pc = 0x717704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x717700u;
    // 0x717704: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DD160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DD160u, 0x717700u, 0x717708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x717708u;
label_717708:
    // 0x717708: 0xc1c4278  jal         func_7109E0
    ctx->pc = 0x717708u;
    SET_GPR_U32(ctx, 31, 0x717710u);
    ctx->pc = 0x7109E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7109E0u, 0x717708u, 0x717710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x717710u;
label_717710:
    // 0x717710: 0x100000a1  b           . + 4 + (0xA1 << 2)
    ctx->pc = 0x717710u;
    {
        const bool branch_taken_0x717710 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x717714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x717710u;
        // 0x717714: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x717710) {
            ctx->pc = 0x717998u;
            goto label_717998;
        }
    }
    ctx->pc = 0x717718u;
label_717718:
    // 0x717718: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x717718u;
    {
        const bool branch_taken_0x717718 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x71771Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x717718u;
        // 0x71771c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x717718) {
            ctx->pc = 0x71772Cu;
            goto label_71772c;
        }
    }
    ctx->pc = 0x717720u;
    // 0x717720: 0x5240009d  beql        $s2, $zero, . + 4 + (0x9D << 2)
    ctx->pc = 0x717720u;
    {
        const bool branch_taken_0x717720 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x717720) {
            ctx->pc = 0x717724u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x717720u;
            // 0x717724: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x717998u;
            goto label_717998;
        }
    }
    ctx->pc = 0x717728u;
label_717728:
    // 0x717728: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x717728u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_71772c:
    // 0x71772c: 0x16220006  bne         $s1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x71772Cu;
    {
        const bool branch_taken_0x71772c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x717730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71772Cu;
        // 0x717730: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71772c) {
            ctx->pc = 0x717748u;
            goto label_717748;
        }
    }
    ctx->pc = 0x717734u;
    // 0x717734: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x717734u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x717738: 0xc1f7458  jal         func_7DD160
    ctx->pc = 0x717738u;
    SET_GPR_U32(ctx, 31, 0x717740u);
    ctx->pc = 0x71773Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x717738u;
    // 0x71773c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DD160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DD160u, 0x717738u, 0x717740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x717740u;
label_717740:
    // 0x717740: 0x10000095  b           . + 4 + (0x95 << 2)
    ctx->pc = 0x717740u;
    {
        const bool branch_taken_0x717740 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x717744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x717740u;
        // 0x717744: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x717740) {
            ctx->pc = 0x717998u;
            goto label_717998;
        }
    }
    ctx->pc = 0x717748u;
label_717748:
    // 0x717748: 0x16220005  bne         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x717748u;
    {
        const bool branch_taken_0x717748 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x71774Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x717748u;
        // 0x71774c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x717748) {
            ctx->pc = 0x717760u;
            goto label_717760;
        }
    }
    ctx->pc = 0x717750u;
    // 0x717750: 0xc1f7458  jal         func_7DD160
    ctx->pc = 0x717750u;
    SET_GPR_U32(ctx, 31, 0x717758u);
    ctx->pc = 0x717754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x717750u;
    // 0x717754: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DD160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DD160u, 0x717750u, 0x717758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x717758u;
label_717758:
    // 0x717758: 0x1000008f  b           . + 4 + (0x8F << 2)
    ctx->pc = 0x717758u;
    {
        const bool branch_taken_0x717758 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71775Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x717758u;
        // 0x71775c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x717758) {
            ctx->pc = 0x717998u;
            goto label_717998;
        }
    }
    ctx->pc = 0x717760u;
label_717760:
    // 0x717760: 0xc1f7458  jal         func_7DD160
    ctx->pc = 0x717760u;
    SET_GPR_U32(ctx, 31, 0x717768u);
    ctx->pc = 0x717764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x717760u;
    // 0x717764: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DD160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DD160u, 0x717760u, 0x717768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x717768u;
label_717768:
    // 0x717768: 0x1000008b  b           . + 4 + (0x8B << 2)
    ctx->pc = 0x717768u;
    {
        const bool branch_taken_0x717768 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71776Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x717768u;
        // 0x71776c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x717768) {
            ctx->pc = 0x717998u;
            goto label_717998;
        }
    }
    ctx->pc = 0x717770u;
label_717770:
    // 0x717770: 0x24030063  addiu       $v1, $zero, 0x63
    ctx->pc = 0x717770u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x717774: 0x2e220064  sltiu       $v0, $s1, 0x64
    ctx->pc = 0x717774u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)100) ? 1 : 0);
    // 0x717778: 0x62880a  movz        $s1, $v1, $v0
    ctx->pc = 0x717778u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
    // 0x71777c: 0x24040078  addiu       $a0, $zero, 0x78
    ctx->pc = 0x71777cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x717780: 0x2242018  mult        $a0, $s1, $a0
    ctx->pc = 0x717780u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x717784: 0x24020063  addiu       $v0, $zero, 0x63
    ctx->pc = 0x717784u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x717788: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x717788u;
    {
        const bool branch_taken_0x717788 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x717788) {
            ctx->pc = 0x71778Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x717788u;
            // 0x71778c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x717790u;
            goto label_717790;
        }
    }
    ctx->pc = 0x717790u;
label_717790:
    // 0x717790: 0x83001b  divu        $zero, $a0, $v1
    ctx->pc = 0x717790u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x717794: 0x2012  mflo        $a0
    ctx->pc = 0x717794u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x717798: 0xc1f7410  jal         func_7DD040
    ctx->pc = 0x717798u;
    SET_GPR_U32(ctx, 31, 0x7177A0u);
    ctx->pc = 0x71779Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x717798u;
    // 0x71779c: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DD040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DD040u, 0x717798u, 0x7177A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7177A0u;
label_7177a0:
    // 0x7177a0: 0x1000007d  b           . + 4 + (0x7D << 2)
    ctx->pc = 0x7177A0u;
    {
        const bool branch_taken_0x7177a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7177A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7177A0u;
        // 0x7177a4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7177a0) {
            ctx->pc = 0x717998u;
            goto label_717998;
        }
    }
    ctx->pc = 0x7177A8u;
label_7177a8:
    // 0x7177a8: 0x2e230064  sltiu       $v1, $s1, 0x64
    ctx->pc = 0x7177a8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)100) ? 1 : 0);
    // 0x7177ac: 0x24020063  addiu       $v0, $zero, 0x63
    ctx->pc = 0x7177acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x7177b0: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x7177B0u;
    SET_GPR_U32(ctx, 31, 0x7177B8u);
    ctx->pc = 0x7177B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7177B0u;
    // 0x7177b4: 0x43880a  movz        $s1, $v0, $v1 (Delay Slot)
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x7177B0u, 0x7177B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7177B8u;
label_7177b8:
    // 0x7177b8: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x7177B8u;
    {
        const bool branch_taken_0x7177b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7177BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7177B8u;
        // 0x7177bc: 0x8f82549c  lw          $v0, 0x549C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21660)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7177b8) {
            ctx->pc = 0x7177E4u;
            goto label_7177e4;
        }
    }
    ctx->pc = 0x7177C0u;
    // 0x7177c0: 0x323000ff  andi        $s0, $s1, 0xFF
    ctx->pc = 0x7177c0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x7177c4: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x7177c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7177c8: 0xc1c57b8  jal         func_715EE0
    ctx->pc = 0x7177C8u;
    SET_GPR_U32(ctx, 31, 0x7177D0u);
    ctx->pc = 0x7177CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7177C8u;
    // 0x7177cc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715EE0u, 0x7177C8u, 0x7177D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7177D0u;
label_7177d0:
    // 0x7177d0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7177d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7177d4: 0xc1c57b8  jal         func_715EE0
    ctx->pc = 0x7177D4u;
    SET_GPR_U32(ctx, 31, 0x7177DCu);
    ctx->pc = 0x7177D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7177D4u;
    // 0x7177d8: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715EE0u, 0x7177D4u, 0x7177DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7177DCu;
label_7177dc:
    // 0x7177dc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x7177dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x7177e0: 0x8c422c0c  lw          $v0, 0x2C0C($v0)
    ctx->pc = 0x7177e0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912C0Cu));
label_7177e4:
    // 0x7177e4: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x7177e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x7177e8: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x7177e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x7177ec: 0x1040006a  beqz        $v0, . + 4 + (0x6A << 2)
    ctx->pc = 0x7177ECu;
    {
        const bool branch_taken_0x7177ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7177F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7177ECu;
        // 0x7177f0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7177ec) {
            ctx->pc = 0x717998u;
            goto label_717998;
        }
    }
    ctx->pc = 0x7177F4u;
    // 0x7177f4: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x7177F4u;
    {
        const bool branch_taken_0x7177f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7177F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7177F4u;
        // 0x7177f8: 0x322500ff  andi        $a1, $s1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7177f4) {
            ctx->pc = 0x7178CCu;
            goto label_7178cc;
        }
    }
    ctx->pc = 0x7177FCu;
label_7177fc:
    // 0x7177fc: 0x2782cc08  addiu       $v0, $gp, -0x33F8
    ctx->pc = 0x7177fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294953992));
    // 0x717800: 0x24050063  addiu       $a1, $zero, 0x63
    ctx->pc = 0x717800u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x717804: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x717804u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x717808: 0x2e240064  sltiu       $a0, $s1, 0x64
    ctx->pc = 0x717808u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)100) ? 1 : 0);
    // 0x71780c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x71780cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x717810: 0xa4880a  movz        $s1, $a1, $a0
    ctx->pc = 0x717810u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 5));
    // 0x717814: 0x24020063  addiu       $v0, $zero, 0x63
    ctx->pc = 0x717814u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x717818: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x717818u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x71781c: 0x2231818  mult        $v1, $s1, $v1
    ctx->pc = 0x71781cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x717820: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x717820u;
    {
        const bool branch_taken_0x717820 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x717820) {
            ctx->pc = 0x717824u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x717820u;
            // 0x717824: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x717828u;
            goto label_717828;
        }
    }
    ctx->pc = 0x717828u;
label_717828:
    // 0x717828: 0x65001b  divu        $zero, $v1, $a1
    ctx->pc = 0x717828u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x71782c: 0x1812  mflo        $v1
    ctx->pc = 0x71782cu;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x717830: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x717830u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x717834: 0xc1c57b8  jal         func_715EE0
    ctx->pc = 0x717834u;
    SET_GPR_U32(ctx, 31, 0x71783Cu);
    ctx->pc = 0x717838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x717834u;
    // 0x717838: 0x322500ff  andi        $a1, $s1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x715EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715EE0u, 0x717834u, 0x71783Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71783Cu;
label_71783c:
    // 0x71783c: 0x16200056  bnez        $s1, . + 4 + (0x56 << 2)
    ctx->pc = 0x71783Cu;
    {
        const bool branch_taken_0x71783c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x717840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71783Cu;
        // 0x717840: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71783c) {
            ctx->pc = 0x717998u;
            goto label_717998;
        }
    }
    ctx->pc = 0x717844u;
    // 0x717844: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x717844u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x717848: 0xc1c57b8  jal         func_715EE0
    ctx->pc = 0x717848u;
    SET_GPR_U32(ctx, 31, 0x717850u);
    ctx->pc = 0x71784Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x717848u;
    // 0x71784c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715EE0u, 0x717848u, 0x717850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x717850u;
label_717850:
    // 0x717850: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x717850u;
    {
        const bool branch_taken_0x717850 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x717854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x717850u;
        // 0x717854: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x717850) {
            ctx->pc = 0x717998u;
            goto label_717998;
        }
    }
    ctx->pc = 0x717858u;
label_717858:
    // 0x717858: 0x2782cc08  addiu       $v0, $gp, -0x33F8
    ctx->pc = 0x717858u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294953992));
    // 0x71785c: 0x24050063  addiu       $a1, $zero, 0x63
    ctx->pc = 0x71785cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x717860: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x717860u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x717864: 0x2e240064  sltiu       $a0, $s1, 0x64
    ctx->pc = 0x717864u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)100) ? 1 : 0);
    // 0x717868: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x717868u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x71786c: 0xa4880a  movz        $s1, $a1, $a0
    ctx->pc = 0x71786cu;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 5));
    // 0x717870: 0x24020063  addiu       $v0, $zero, 0x63
    ctx->pc = 0x717870u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x717874: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x717874u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x717878: 0x2231818  mult        $v1, $s1, $v1
    ctx->pc = 0x717878u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x71787c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x71787Cu;
    {
        const bool branch_taken_0x71787c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x71787c) {
            ctx->pc = 0x717880u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71787Cu;
            // 0x717880: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x717884u;
            goto label_717884;
        }
    }
    ctx->pc = 0x717884u;
label_717884:
    // 0x717884: 0x65001b  divu        $zero, $v1, $a1
    ctx->pc = 0x717884u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x717888: 0x1812  mflo        $v1
    ctx->pc = 0x717888u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x71788c: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x71788cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x717890: 0xc1c57b8  jal         func_715EE0
    ctx->pc = 0x717890u;
    SET_GPR_U32(ctx, 31, 0x717898u);
    ctx->pc = 0x717894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x717890u;
    // 0x717894: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715EE0u, 0x717890u, 0x717898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x717898u;
label_717898:
    // 0x717898: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x717898u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x71789c: 0xc1c57b8  jal         func_715EE0
    ctx->pc = 0x71789Cu;
    SET_GPR_U32(ctx, 31, 0x7178A4u);
    ctx->pc = 0x7178A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71789Cu;
    // 0x7178a0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715EE0u, 0x71789Cu, 0x7178A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7178A4u;
label_7178a4:
    // 0x7178a4: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x7178a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x7178a8: 0xc1c57b8  jal         func_715EE0
    ctx->pc = 0x7178A8u;
    SET_GPR_U32(ctx, 31, 0x7178B0u);
    ctx->pc = 0x7178ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7178A8u;
    // 0x7178ac: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715EE0u, 0x7178A8u, 0x7178B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7178B0u;
label_7178b0:
    // 0x7178b0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x7178b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x7178b4: 0x8c422c0c  lw          $v0, 0x2C0C($v0)
    ctx->pc = 0x7178b4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912C0Cu));
    // 0x7178b8: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x7178b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x7178bc: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x7178bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x7178c0: 0x54400035  bnel        $v0, $zero, . + 4 + (0x35 << 2)
    ctx->pc = 0x7178C0u;
    {
        const bool branch_taken_0x7178c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7178c0) {
            ctx->pc = 0x7178C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7178C0u;
            // 0x7178c4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x717998u;
            goto label_717998;
        }
    }
    ctx->pc = 0x7178C8u;
    // 0x7178c8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7178c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7178cc:
    // 0x7178cc: 0xc1c57b8  jal         func_715EE0
    ctx->pc = 0x7178CCu;
    SET_GPR_U32(ctx, 31, 0x7178D4u);
    ctx->pc = 0x7178D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7178CCu;
    // 0x7178d0: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715EE0u, 0x7178CCu, 0x7178D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7178D4u;
label_7178d4:
    // 0x7178d4: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x7178D4u;
    {
        const bool branch_taken_0x7178d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7178D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7178D4u;
        // 0x7178d8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7178d4) {
            ctx->pc = 0x717998u;
            goto label_717998;
        }
    }
    ctx->pc = 0x7178DCu;
label_7178dc:
    // 0x7178dc: 0x2782cc08  addiu       $v0, $gp, -0x33F8
    ctx->pc = 0x7178dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294953992));
    // 0x7178e0: 0x24040063  addiu       $a0, $zero, 0x63
    ctx->pc = 0x7178e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x7178e4: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x7178e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x7178e8: 0x2e250064  sltiu       $a1, $s1, 0x64
    ctx->pc = 0x7178e8u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)100) ? 1 : 0);
    // 0x7178ec: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x7178ecu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7178f0: 0x85880a  movz        $s1, $a0, $a1
    ctx->pc = 0x7178f0u;
    if (GPR_U64(ctx, 5) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 4));
    // 0x7178f4: 0x24020063  addiu       $v0, $zero, 0x63
    ctx->pc = 0x7178f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x7178f8: 0x2231818  mult        $v1, $s1, $v1
    ctx->pc = 0x7178f8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x7178fc: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7178FCu;
    {
        const bool branch_taken_0x7178fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7178fc) {
            ctx->pc = 0x717900u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7178FCu;
            // 0x717900: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x717904u;
            goto label_717904;
        }
    }
    ctx->pc = 0x717904u;
label_717904:
    // 0x717904: 0x64001b  divu        $zero, $v1, $a0
    ctx->pc = 0x717904u;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x717908: 0x9012  mflo        $s2
    ctx->pc = 0x717908u;
    SET_GPR_U64(ctx, 18, ctx->lo);
    // 0x71790c: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x71790Cu;
    SET_GPR_U32(ctx, 31, 0x717914u);
    ctx->pc = 0x717910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71790Cu;
    // 0x717910: 0x240882d  daddu       $s1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x71790Cu, 0x717914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x717914u;
label_717914:
    // 0x717914: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x717914u;
    {
        const bool branch_taken_0x717914 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x717918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x717914u;
        // 0x717918: 0x322500ff  andi        $a1, $s1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x717914) {
            ctx->pc = 0x717940u;
            goto label_717940;
        }
    }
    ctx->pc = 0x71791Cu;
    // 0x71791c: 0x323000ff  andi        $s0, $s1, 0xFF
    ctx->pc = 0x71791cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x717920: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x717920u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x717924: 0xc1c57b8  jal         func_715EE0
    ctx->pc = 0x717924u;
    SET_GPR_U32(ctx, 31, 0x71792Cu);
    ctx->pc = 0x717928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x717924u;
    // 0x717928: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715EE0u, 0x717924u, 0x71792Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71792Cu;
label_71792c:
    // 0x71792c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x71792cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x717930: 0xc1c57b8  jal         func_715EE0
    ctx->pc = 0x717930u;
    SET_GPR_U32(ctx, 31, 0x717938u);
    ctx->pc = 0x717934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x717930u;
    // 0x717934: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715EE0u, 0x717930u, 0x717938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x717938u;
label_717938:
    // 0x717938: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x717938u;
    {
        const bool branch_taken_0x717938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x717938) {
            ctx->pc = 0x717948u;
            goto label_717948;
        }
    }
    ctx->pc = 0x717940u;
label_717940:
    // 0x717940: 0xc1c57b8  jal         func_715EE0
    ctx->pc = 0x717940u;
    SET_GPR_U32(ctx, 31, 0x717948u);
    ctx->pc = 0x717944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x717940u;
    // 0x717944: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715EE0u, 0x717940u, 0x717948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x717948u;
label_717948:
    // 0x717948: 0xc1d330c  jal         func_74CC30
    ctx->pc = 0x717948u;
    SET_GPR_U32(ctx, 31, 0x717950u);
    ctx->pc = 0x71794Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x717948u;
    // 0x71794c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74CC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74CC30u, 0x717948u, 0x717950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x717950u;
label_717950:
    // 0x717950: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x717950u;
    {
        const bool branch_taken_0x717950 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x717954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x717950u;
        // 0x717954: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x717950) {
            ctx->pc = 0x717998u;
            goto label_717998;
        }
    }
    ctx->pc = 0x717958u;
label_717958:
    // 0x717958: 0x2782cc08  addiu       $v0, $gp, -0x33F8
    ctx->pc = 0x717958u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294953992));
    // 0x71795c: 0x24060063  addiu       $a2, $zero, 0x63
    ctx->pc = 0x71795cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x717960: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x717960u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x717964: 0x2e230064  sltiu       $v1, $s1, 0x64
    ctx->pc = 0x717964u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)100) ? 1 : 0);
    // 0x717968: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x717968u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x71796c: 0xc3880a  movz        $s1, $a2, $v1
    ctx->pc = 0x71796cu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 6));
    // 0x717970: 0x24020063  addiu       $v0, $zero, 0x63
    ctx->pc = 0x717970u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x717974: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x717974u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x717978: 0x2252818  mult        $a1, $s1, $a1
    ctx->pc = 0x717978u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x71797c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x71797Cu;
    {
        const bool branch_taken_0x71797c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x71797c) {
            ctx->pc = 0x717980u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71797Cu;
            // 0x717980: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x717984u;
            goto label_717984;
        }
    }
    ctx->pc = 0x717984u;
label_717984:
    // 0x717984: 0xa6001b  divu        $zero, $a1, $a2
    ctx->pc = 0x717984u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,5); } }
    // 0x717988: 0x2812  mflo        $a1
    ctx->pc = 0x717988u;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x71798c: 0xc1c57b8  jal         func_715EE0
    ctx->pc = 0x71798Cu;
    SET_GPR_U32(ctx, 31, 0x717994u);
    ctx->pc = 0x717990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71798Cu;
    // 0x717990: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x715EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715EE0u, 0x71798Cu, 0x717994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x717994u;
label_717994:
    // 0x717994: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x717994u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_717998:
    // 0x717998: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x717998u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x71799c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x71799cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7179a0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7179a0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7179a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7179a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7179a8: 0x3e00008  jr          $ra
    ctx->pc = 0x7179A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7179ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7179A8u;
        // 0x7179ac: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7179A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7179B0u;
}
