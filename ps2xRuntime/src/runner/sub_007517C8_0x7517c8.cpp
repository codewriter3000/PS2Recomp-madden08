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

// Function: sub_007517C8
// Address: 0x7517c8 - 0x751978
void sub_007517C8_0x7517c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007517C8_0x7517c8");
#endif

    switch (ctx->pc) {
        case 0x751808u: goto label_751808;
        case 0x751818u: goto label_751818;
        case 0x751898u: goto label_751898;
        case 0x7518acu: goto label_7518ac;
        case 0x7518c8u: goto label_7518c8;
        case 0x7518e0u: goto label_7518e0;
        case 0x7518fcu: goto label_7518fc;
        case 0x751904u: goto label_751904;
        case 0x751914u: goto label_751914;
        case 0x751920u: goto label_751920;
        case 0x751928u: goto label_751928;
        case 0x751930u: goto label_751930;
        case 0x751938u: goto label_751938;
        default: break;
    }

    ctx->pc = 0x7517c8u;

    // 0x7517c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7517c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7517cc: 0x9383cf90  lbu         $v1, -0x3070($gp)
    ctx->pc = 0x7517ccu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294954896)));
    // 0x7517d0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7517d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7517d4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7517d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7517d8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7517d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7517dc: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x7517dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x7517e0: 0x1040005c  beqz        $v0, . + 4 + (0x5C << 2)
    ctx->pc = 0x7517E0u;
    {
        const bool branch_taken_0x7517e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7517E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7517E0u;
        // 0x7517e4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7517e0) {
            ctx->pc = 0x751954u;
            goto label_751954;
        }
    }
    ctx->pc = 0x7517E8u;
    // 0x7517e8: 0x30620002  andi        $v0, $v1, 0x2
    ctx->pc = 0x7517e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x7517ec: 0x10400059  beqz        $v0, . + 4 + (0x59 << 2)
    ctx->pc = 0x7517ECu;
    {
        const bool branch_taken_0x7517ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7517F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7517ECu;
        // 0x7517f0: 0x306200fd  andi        $v0, $v1, 0xFD (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)253);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7517ec) {
            ctx->pc = 0x751954u;
            goto label_751954;
        }
    }
    ctx->pc = 0x7517F4u;
    // 0x7517f4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7517f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7517f8: 0x3c0301fb  lui         $v1, 0x1FB
    ctx->pc = 0x7517f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)507 << 16));
    // 0x7517fc: 0xa382cf90  sb          $v0, -0x3070($gp)
    ctx->pc = 0x7517fcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294954896), (uint8_t)GPR_U32(ctx, 2));
    // 0x751800: 0xc1d423e  jal         func_7508F8
    ctx->pc = 0x751800u;
    SET_GPR_U32(ctx, 31, 0x751808u);
    ctx->pc = 0x751804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x751800u;
    // 0x751804: 0xaf8355b4  sw          $v1, 0x55B4($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 21940), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7508F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7508F8u, 0x751800u, 0x751808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x751808u;
label_751808:
    // 0x751808: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x751808u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x75180c: 0x24050082  addiu       $a1, $zero, 0x82
    ctx->pc = 0x75180cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 130));
    // 0x751810: 0xc1d4240  jal         func_750900
    ctx->pc = 0x751810u;
    SET_GPR_U32(ctx, 31, 0x751818u);
    ctx->pc = 0x751814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x751810u;
    // 0x751814: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x750900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x750900u, 0x751810u, 0x751818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x751818u;
label_751818:
    // 0x751818: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x751818u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x75181c: 0x3404b800  ori         $a0, $zero, 0xB800
    ctx->pc = 0x75181cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)47104);
    // 0x751820: 0x42478  dsll        $a0, $a0, 17
    ctx->pc = 0x751820u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 17);
    // 0x751824: 0x34844000  ori         $a0, $a0, 0x4000
    ctx->pc = 0x751824u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16384);
    // 0x751828: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x751828u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75182c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x75182cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x751830: 0x2442a3e0  addiu       $v0, $v0, -0x5C20
    ctx->pc = 0x751830u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943712));
    // 0x751834: 0x12030010  beq         $s0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x751834u;
    {
        const bool branch_taken_0x751834 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x751838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x751834u;
        // 0x751838: 0xfc440050  sd          $a0, 0x50($v0) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 2), 80), GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x751834) {
            ctx->pc = 0x751878u;
            goto label_751878;
        }
    }
    ctx->pc = 0x75183Cu;
    // 0x75183c: 0x2e020003  sltiu       $v0, $s0, 0x3
    ctx->pc = 0x75183cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x751840: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x751840u;
    {
        const bool branch_taken_0x751840 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x751844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x751840u;
        // 0x751844: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x751840) {
            ctx->pc = 0x751858u;
            goto label_751858;
        }
    }
    ctx->pc = 0x751848u;
    // 0x751848: 0x12020008  beq         $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x751848u;
    {
        const bool branch_taken_0x751848 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x75184Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x751848u;
        // 0x75184c: 0x3c100094  lui         $s0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x751848) {
            ctx->pc = 0x75186Cu;
            goto label_75186c;
        }
    }
    ctx->pc = 0x751850u;
    // 0x751850: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x751850u;
    {
        const bool branch_taken_0x751850 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x751854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x751850u;
        // 0x751854: 0x3c050090  lui         $a1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x751850) {
            ctx->pc = 0x7518A0u;
            goto label_7518a0;
        }
    }
    ctx->pc = 0x751858u;
label_751858:
    // 0x751858: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x751858u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x75185c: 0x1202000a  beq         $s0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x75185Cu;
    {
        const bool branch_taken_0x75185c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x751860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75185Cu;
        // 0x751860: 0x3c100094  lui         $s0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75185c) {
            ctx->pc = 0x751888u;
            goto label_751888;
        }
    }
    ctx->pc = 0x751864u;
    // 0x751864: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x751864u;
    {
        const bool branch_taken_0x751864 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x751868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x751864u;
        // 0x751868: 0x3c050090  lui         $a1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x751864) {
            ctx->pc = 0x7518A0u;
            goto label_7518a0;
        }
    }
    ctx->pc = 0x75186Cu;
label_75186c:
    // 0x75186c: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x75186cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x751870: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x751870u;
    {
        const bool branch_taken_0x751870 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x751874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x751870u;
        // 0x751874: 0x24a5d4e0  addiu       $a1, $a1, -0x2B20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x751870) {
            ctx->pc = 0x751890u;
            goto label_751890;
        }
    }
    ctx->pc = 0x751878u;
label_751878:
    // 0x751878: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x751878u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x75187c: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x75187cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x751880: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x751880u;
    {
        const bool branch_taken_0x751880 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x751884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x751880u;
        // 0x751884: 0x24a5d500  addiu       $a1, $a1, -0x2B00 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x751880) {
            ctx->pc = 0x751890u;
            goto label_751890;
        }
    }
    ctx->pc = 0x751888u;
label_751888:
    // 0x751888: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x751888u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x75188c: 0x24a5d520  addiu       $a1, $a1, -0x2AE0
    ctx->pc = 0x75188cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956320));
label_751890:
    // 0x751890: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x751890u;
    SET_GPR_U32(ctx, 31, 0x751898u);
    ctx->pc = 0x751894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x751890u;
    // 0x751894: 0x2604a490  addiu       $a0, $s0, -0x5B70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294943888));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x751890u, 0x751898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x751898u;
label_751898:
    // 0x751898: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x751898u;
    {
        const bool branch_taken_0x751898 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x75189Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x751898u;
        // 0x75189c: 0x8e25a3e0  lw          $a1, -0x5C20($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294943712)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x751898) {
            ctx->pc = 0x7518B0u;
            goto label_7518b0;
        }
    }
    ctx->pc = 0x7518A0u;
label_7518a0:
    // 0x7518a0: 0x24a5d548  addiu       $a1, $a1, -0x2AB8
    ctx->pc = 0x7518a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956360));
    // 0x7518a4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x7518A4u;
    SET_GPR_U32(ctx, 31, 0x7518ACu);
    ctx->pc = 0x7518A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7518A4u;
    // 0x7518a8: 0x2604a490  addiu       $a0, $s0, -0x5B70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294943888));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x7518A4u, 0x7518ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7518ACu;
label_7518ac:
    // 0x7518ac: 0x8e25a3e0  lw          $a1, -0x5C20($s1)
    ctx->pc = 0x7518acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294943712)));
label_7518b0:
    // 0x7518b0: 0x2624a3e0  addiu       $a0, $s1, -0x5C20
    ctx->pc = 0x7518b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4294943712));
    // 0x7518b4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x7518b4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x7518b8: 0x8cc62d24  lw          $a2, 0x2D24($a2)
    ctx->pc = 0x7518b8u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x912D24u));
    // 0x7518bc: 0x30a57fff  andi        $a1, $a1, 0x7FFF
    ctx->pc = 0x7518bcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)32767);
    // 0x7518c0: 0xc1d42ec  jal         func_750BB0
    ctx->pc = 0x7518C0u;
    SET_GPR_U32(ctx, 31, 0x7518C8u);
    ctx->pc = 0x7518C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7518C0u;
    // 0x7518c4: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x750BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x750BB0u, 0x7518C0u, 0x7518C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7518C8u;
label_7518c8:
    // 0x7518c8: 0x2606a490  addiu       $a2, $s0, -0x5B70
    ctx->pc = 0x7518c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 4294943888));
    // 0x7518cc: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x7518ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7518d0: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x7518d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x7518d4: 0x24040024  addiu       $a0, $zero, 0x24
    ctx->pc = 0x7518d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x7518d8: 0xc1d424a  jal         func_750928
    ctx->pc = 0x7518D8u;
    SET_GPR_U32(ctx, 31, 0x7518E0u);
    ctx->pc = 0x7518DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7518D8u;
    // 0x7518dc: 0xaf8255b4  sw          $v0, 0x55B4($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 21940), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x750928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x750928u, 0x7518D8u, 0x7518E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7518E0u;
label_7518e0:
    // 0x7518e0: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x7518e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x7518e4: 0x3c040075  lui         $a0, 0x75
    ctx->pc = 0x7518e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)117 << 16));
    // 0x7518e8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x7518e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x7518ec: 0xac232d2c  sw          $v1, 0x2D2C($at)
    ctx->pc = 0x7518ecu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x912D2Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912D2Cu, _value); } while (0);
    // 0x7518f0: 0x24841748  addiu       $a0, $a0, 0x1748
    ctx->pc = 0x7518f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5960));
    // 0x7518f4: 0xc1f7646  jal         func_7DD918
    ctx->pc = 0x7518F4u;
    SET_GPR_U32(ctx, 31, 0x7518FCu);
    ctx->pc = 0x7518F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7518F4u;
    // 0x7518f8: 0xaf8255b4  sw          $v0, 0x55B4($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 21940), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DD918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DD918u, 0x7518F4u, 0x7518FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7518FCu;
label_7518fc:
    // 0x7518fc: 0xc1ecc88  jal         func_7B3220
    ctx->pc = 0x7518FCu;
    SET_GPR_U32(ctx, 31, 0x751904u);
    ctx->pc = 0x751900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7518FCu;
    // 0x751900: 0x8f8455b4  lw          $a0, 0x55B4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21940)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3220u, 0x7518FCu, 0x751904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x751904u;
label_751904:
    // 0x751904: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x751904u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x751908: 0xac222d24  sw          $v0, 0x2D24($at)
    ctx->pc = 0x751908u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912D24u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912D24u, _value); } while (0);
    // 0x75190c: 0xc207e88  jal         func_81FA20
    ctx->pc = 0x75190Cu;
    SET_GPR_U32(ctx, 31, 0x751914u);
    ctx->pc = 0x751910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75190Cu;
    // 0x751910: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81FA20u, 0x75190Cu, 0x751914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x751914u;
label_751914:
    // 0x751914: 0x3c0501fb  lui         $a1, 0x1FB
    ctx->pc = 0x751914u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)507 << 16));
    // 0x751918: 0xc1ecbbc  jal         func_7B2EF0
    ctx->pc = 0x751918u;
    SET_GPR_U32(ctx, 31, 0x751920u);
    ctx->pc = 0x75191Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x751918u;
    // 0x75191c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B2EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2EF0u, 0x751918u, 0x751920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x751920u;
label_751920:
    // 0x751920: 0xc1ecb82  jal         func_7B2E08
    ctx->pc = 0x751920u;
    SET_GPR_U32(ctx, 31, 0x751928u);
    ctx->pc = 0x751924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x751920u;
    // 0x751924: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B2E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2E08u, 0x751920u, 0x751928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x751928u;
label_751928:
    // 0x751928: 0xc1efd82  jal         func_7BF608
    ctx->pc = 0x751928u;
    SET_GPR_U32(ctx, 31, 0x751930u);
    ctx->pc = 0x7BF608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF608u, 0x751928u, 0x751930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x751930u;
label_751930:
    // 0x751930: 0xc1efc68  jal         func_7BF1A0
    ctx->pc = 0x751930u;
    SET_GPR_U32(ctx, 31, 0x751938u);
    ctx->pc = 0x751934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x751930u;
    // 0x751934: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF1A0u, 0x751930u, 0x751938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x751938u;
label_751938:
    // 0x751938: 0x0  nop
    ctx->pc = 0x751938u;
    // NOP
    // 0x75193c: 0x0  nop
    ctx->pc = 0x75193cu;
    // NOP
    // 0x751940: 0x0  nop
    ctx->pc = 0x751940u;
    // NOP
    // 0x751944: 0x0  nop
    ctx->pc = 0x751944u;
    // NOP
    // 0x751948: 0x0  nop
    ctx->pc = 0x751948u;
    // NOP
    // 0x75194c: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x75194Cu;
    {
        const bool branch_taken_0x75194c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x75194c) {
            ctx->pc = 0x751938u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_751938;
        }
    }
    ctx->pc = 0x751954u;
label_751954:
    // 0x751954: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x751954u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x751958: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x751958u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x75195c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x75195cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x751960: 0x3e00008  jr          $ra
    ctx->pc = 0x751960u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x751964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x751960u;
        // 0x751964: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x751960u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x751968u;
    // 0x751968: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x751968u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x75196c: 0x0  nop
    ctx->pc = 0x75196cu;
    // NOP
    // 0x751970: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x751970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x751974: 0x0  nop
    ctx->pc = 0x751974u;
    // NOP
}
