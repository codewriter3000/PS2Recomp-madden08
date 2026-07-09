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

// Function: FUN_005d7648
// Address: 0x5d7648 - 0x5d7770
void FUN_005d7648_0x5d7648(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005d7648_0x5d7648");
#endif

    switch (ctx->pc) {
        case 0x5d7660u: goto label_5d7660;
        case 0x5d7668u: goto label_5d7668;
        case 0x5d767cu: goto label_5d767c;
        case 0x5d769cu: goto label_5d769c;
        case 0x5d76a8u: goto label_5d76a8;
        case 0x5d76b8u: goto label_5d76b8;
        case 0x5d76d0u: goto label_5d76d0;
        case 0x5d76d8u: goto label_5d76d8;
        case 0x5d76e0u: goto label_5d76e0;
        case 0x5d76ecu: goto label_5d76ec;
        case 0x5d76f4u: goto label_5d76f4;
        case 0x5d7704u: goto label_5d7704;
        case 0x5d7714u: goto label_5d7714;
        case 0x5d7724u: goto label_5d7724;
        case 0x5d7734u: goto label_5d7734;
        case 0x5d773cu: goto label_5d773c;
        case 0x5d7744u: goto label_5d7744;
        case 0x5d774cu: goto label_5d774c;
        case 0x5d7754u: goto label_5d7754;
        case 0x5d775cu: goto label_5d775c;
        default: break;
    }

    ctx->pc = 0x5d7648u;

    // 0x5d7648: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5d7648u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5d764c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5d764cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d7650: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5d7650u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5d7654: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5d7654u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5d7658: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x5D7658u;
    SET_GPR_U32(ctx, 31, 0x5D7660u);
    ctx->pc = 0x5D765Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D7658u;
    // 0x5d765c: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x5D7658u, 0x5D7660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D7660u;
label_5d7660:
    // 0x5d7660: 0xc15709a  jal         func_55C268
    ctx->pc = 0x5D7660u;
    SET_GPR_U32(ctx, 31, 0x5D7668u);
    ctx->pc = 0x5D7664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D7660u;
    // 0x5d7664: 0xa78299be  sh          $v0, -0x6642($gp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294941118), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x5D7660u, 0x5D7668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D7668u;
label_5d7668:
    // 0x5d7668: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x5d7668u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5d766c: 0x1043003c  beq         $v0, $v1, . + 4 + (0x3C << 2)
    ctx->pc = 0x5D766Cu;
    {
        const bool branch_taken_0x5d766c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5D7670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D766Cu;
        // 0x5d7670: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d766c) {
            ctx->pc = 0x5D7760u;
            goto label_5d7760;
        }
    }
    ctx->pc = 0x5D7674u;
    // 0x5d7674: 0xc175d0a  jal         func_5D7428
    ctx->pc = 0x5D7674u;
    SET_GPR_U32(ctx, 31, 0x5D767Cu);
    ctx->pc = 0x5D7428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7428u, 0x5D7674u, 0x5D767Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D767Cu;
label_5d767c:
    // 0x5d767c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5d767cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d7680: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5D7680u;
    {
        const bool branch_taken_0x5d7680 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D7684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D7680u;
        // 0x5d7684: 0x8f8299b8  lw          $v0, -0x6648($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d7680) {
            ctx->pc = 0x5D76A8u;
            goto label_5d76a8;
        }
    }
    ctx->pc = 0x5D7688u;
    // 0x5d7688: 0x90830001  lbu         $v1, 0x1($a0)
    ctx->pc = 0x5d7688u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x5d768c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5d768cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5d7690: 0xa0500014  sb          $s0, 0x14($v0)
    ctx->pc = 0x5d7690u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 20), (uint8_t)GPR_U32(ctx, 16));
    // 0x5d7694: 0xc175830  jal         func_5D60C0
    ctx->pc = 0x5D7694u;
    SET_GPR_U32(ctx, 31, 0x5D769Cu);
    ctx->pc = 0x5D7698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D7694u;
    // 0x5d7698: 0x90840001  lbu         $a0, 0x1($a0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D60C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D60C0u, 0x5D7694u, 0x5D769Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D769Cu;
label_5d769c:
    // 0x5d769c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5d769cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d76a0: 0xc175d02  jal         func_5D7408
    ctx->pc = 0x5D76A0u;
    SET_GPR_U32(ctx, 31, 0x5D76A8u);
    ctx->pc = 0x5D76A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D76A0u;
    // 0x5d76a4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D7408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7408u, 0x5D76A0u, 0x5D76A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D76A8u;
label_5d76a8:
    // 0x5d76a8: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5D76A8u;
    {
        const bool branch_taken_0x5d76a8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D76ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D76A8u;
        // 0x5d76ac: 0x8f8399b8  lw          $v1, -0x6648($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d76a8) {
            ctx->pc = 0x5D76C0u;
            goto label_5d76c0;
        }
    }
    ctx->pc = 0x5D76B0u;
    // 0x5d76b0: 0xc1702ae  jal         func_5C0AB8
    ctx->pc = 0x5D76B0u;
    SET_GPR_U32(ctx, 31, 0x5D76B8u);
    ctx->pc = 0x5C0AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C0AB8u, 0x5D76B0u, 0x5D76B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D76B8u;
label_5d76b8:
    // 0x5d76b8: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x5D76B8u;
    {
        const bool branch_taken_0x5d76b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D76BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D76B8u;
        // 0x5d76bc: 0x8f8399b8  lw          $v1, -0x6648($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d76b8) {
            ctx->pc = 0x5D775Cu;
            goto label_5d775c;
        }
    }
    ctx->pc = 0x5D76C0u;
label_5d76c0:
    // 0x5d76c0: 0x240200f0  addiu       $v0, $zero, 0xF0
    ctx->pc = 0x5d76c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    // 0x5d76c4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5d76c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5d76c8: 0xc17574e  jal         func_5D5D38
    ctx->pc = 0x5D76C8u;
    SET_GPR_U32(ctx, 31, 0x5D76D0u);
    ctx->pc = 0x5D76CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D76C8u;
    // 0x5d76cc: 0xac620008  sw          $v0, 0x8($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5D38u, 0x5D76C8u, 0x5D76D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D76D0u;
label_5d76d0:
    // 0x5d76d0: 0xc175b00  jal         func_5D6C00
    ctx->pc = 0x5D76D0u;
    SET_GPR_U32(ctx, 31, 0x5D76D8u);
    ctx->pc = 0x5D76D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D76D0u;
    // 0x5d76d4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D6C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D6C00u, 0x5D76D0u, 0x5D76D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D76D8u;
label_5d76d8:
    // 0x5d76d8: 0xc1782ca  jal         func_5E0B28
    ctx->pc = 0x5D76D8u;
    SET_GPR_U32(ctx, 31, 0x5D76E0u);
    ctx->pc = 0x5E0B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B28u, 0x5D76D8u, 0x5D76E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D76E0u;
label_5d76e0:
    // 0x5d76e0: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x5d76e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x5d76e4: 0xc1562ee  jal         func_558BB8
    ctx->pc = 0x5D76E4u;
    SET_GPR_U32(ctx, 31, 0x5D76ECu);
    ctx->pc = 0x5D76E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D76E4u;
    // 0x5d76e8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x558BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x558BB8u, 0x5D76E4u, 0x5D76ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D76ECu;
label_5d76ec:
    // 0x5d76ec: 0xc156302  jal         func_558C08
    ctx->pc = 0x5D76ECu;
    SET_GPR_U32(ctx, 31, 0x5D76F4u);
    ctx->pc = 0x558C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x558C08u, 0x5D76ECu, 0x5D76F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D76F4u;
label_5d76f4:
    // 0x5d76f4: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5D76F4u;
    {
        const bool branch_taken_0x5d76f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D76F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D76F4u;
        // 0x5d76f8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d76f4) {
            ctx->pc = 0x5D772Cu;
            goto label_5d772c;
        }
    }
    ctx->pc = 0x5D76FCu;
    // 0x5d76fc: 0xc175b06  jal         func_5D6C18
    ctx->pc = 0x5D76FCu;
    SET_GPR_U32(ctx, 31, 0x5D7704u);
    ctx->pc = 0x5D7700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D76FCu;
    // 0x5d7700: 0x24040200  addiu       $a0, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D6C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D6C18u, 0x5D76FCu, 0x5D7704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D7704u;
label_5d7704:
    // 0x5d7704: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5D7704u;
    {
        const bool branch_taken_0x5d7704 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D7708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D7704u;
        // 0x5d7708: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d7704) {
            ctx->pc = 0x5D771Cu;
            goto label_5d771c;
        }
    }
    ctx->pc = 0x5D770Cu;
    // 0x5d770c: 0xc17573c  jal         func_5D5CF0
    ctx->pc = 0x5D770Cu;
    SET_GPR_U32(ctx, 31, 0x5D7714u);
    ctx->pc = 0x5D7710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D770Cu;
    // 0x5d7710: 0x2405003c  addiu       $a1, $zero, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CF0u, 0x5D770Cu, 0x5D7714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D7714u;
label_5d7714:
    // 0x5d7714: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5D7714u;
    {
        const bool branch_taken_0x5d7714 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d7714) {
            ctx->pc = 0x5D7734u;
            goto label_5d7734;
        }
    }
    ctx->pc = 0x5D771Cu;
label_5d771c:
    // 0x5d771c: 0xc17573c  jal         func_5D5CF0
    ctx->pc = 0x5D771Cu;
    SET_GPR_U32(ctx, 31, 0x5D7724u);
    ctx->pc = 0x5D7720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D771Cu;
    // 0x5d7720: 0x24050019  addiu       $a1, $zero, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CF0u, 0x5D771Cu, 0x5D7724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D7724u;
label_5d7724:
    // 0x5d7724: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5D7724u;
    {
        const bool branch_taken_0x5d7724 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d7724) {
            ctx->pc = 0x5D7734u;
            goto label_5d7734;
        }
    }
    ctx->pc = 0x5D772Cu;
label_5d772c:
    // 0x5d772c: 0xc17573c  jal         func_5D5CF0
    ctx->pc = 0x5D772Cu;
    SET_GPR_U32(ctx, 31, 0x5D7734u);
    ctx->pc = 0x5D7730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D772Cu;
    // 0x5d7730: 0x24050019  addiu       $a1, $zero, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CF0u, 0x5D772Cu, 0x5D7734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D7734u;
label_5d7734:
    // 0x5d7734: 0xc175b00  jal         func_5D6C00
    ctx->pc = 0x5D7734u;
    SET_GPR_U32(ctx, 31, 0x5D773Cu);
    ctx->pc = 0x5D7738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D7734u;
    // 0x5d7738: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D6C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D6C00u, 0x5D7734u, 0x5D773Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D773Cu;
label_5d773c:
    // 0x5d773c: 0xc175b0a  jal         func_5D6C28
    ctx->pc = 0x5D773Cu;
    SET_GPR_U32(ctx, 31, 0x5D7744u);
    ctx->pc = 0x5D7740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D773Cu;
    // 0x5d7740: 0x24040100  addiu       $a0, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D6C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D6C28u, 0x5D773Cu, 0x5D7744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D7744u;
label_5d7744:
    // 0x5d7744: 0xc157e7c  jal         func_55F9F0
    ctx->pc = 0x5D7744u;
    SET_GPR_U32(ctx, 31, 0x5D774Cu);
    ctx->pc = 0x55F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55F9F0u, 0x5D7744u, 0x5D774Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D774Cu;
label_5d774c:
    // 0x5d774c: 0xc15769e  jal         func_55DA78
    ctx->pc = 0x5D774Cu;
    SET_GPR_U32(ctx, 31, 0x5D7754u);
    ctx->pc = 0x5D7750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D774Cu;
    // 0x5d7750: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55DA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55DA78u, 0x5D774Cu, 0x5D7754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D7754u;
label_5d7754:
    // 0x5d7754: 0xc1865d2  jal         func_619748
    ctx->pc = 0x5D7754u;
    SET_GPR_U32(ctx, 31, 0x5D775Cu);
    ctx->pc = 0x5D7758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D7754u;
    // 0x5d7758: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619748u, 0x5D7754u, 0x5D775Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D775Cu;
label_5d775c:
    // 0x5d775c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x5d775cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5d7760:
    // 0x5d7760: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5d7760u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5d7764: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5d7764u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5d7768: 0x3e00008  jr          $ra
    ctx->pc = 0x5D7768u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D776Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D7768u;
        // 0x5d776c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D7768u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D7770u;
}
