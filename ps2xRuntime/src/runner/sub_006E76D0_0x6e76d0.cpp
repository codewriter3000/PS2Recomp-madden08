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

// Function: sub_006E76D0
// Address: 0x6e76d0 - 0x6e7840
void sub_006E76D0_0x6e76d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006E76D0_0x6e76d0");
#endif

    switch (ctx->pc) {
        case 0x6e7714u: goto label_6e7714;
        case 0x6e7724u: goto label_6e7724;
        case 0x6e7740u: goto label_6e7740;
        case 0x6e7748u: goto label_6e7748;
        case 0x6e775cu: goto label_6e775c;
        case 0x6e7764u: goto label_6e7764;
        case 0x6e7778u: goto label_6e7778;
        case 0x6e7798u: goto label_6e7798;
        case 0x6e77acu: goto label_6e77ac;
        case 0x6e77b4u: goto label_6e77b4;
        case 0x6e77bcu: goto label_6e77bc;
        case 0x6e77d4u: goto label_6e77d4;
        case 0x6e77e4u: goto label_6e77e4;
        case 0x6e77f4u: goto label_6e77f4;
        default: break;
    }

    ctx->pc = 0x6e76d0u;

    // 0x6e76d0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x6e76d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x6e76d4: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6e76d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6e76d8: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x6e76d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x6e76dc: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x6e76dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x6e76e0: 0x2450d6c0  addiu       $s0, $v0, -0x2940
    ctx->pc = 0x6e76e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956736));
    // 0x6e76e4: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x6e76e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x6e76e8: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x6e76e8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e76ec: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x6e76ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x6e76f0: 0x30f400ff  andi        $s4, $a3, 0xFF
    ctx->pc = 0x6e76f0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x6e76f4: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x6e76f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x6e76f8: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x6e76f8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e76fc: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x6e76fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x6e7700: 0x30d600ff  andi        $s6, $a2, 0xFF
    ctx->pc = 0x6e7700u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x6e7704: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6e7704u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6e7708: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x6e7708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x6e770c: 0xc1c0f16  jal         func_703C58
    ctx->pc = 0x6E770Cu;
    SET_GPR_U32(ctx, 31, 0x6E7714u);
    ctx->pc = 0x6E7710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E770Cu;
    // 0x6e7710: 0x8e120024  lw          $s2, 0x24($s0) (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x703C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703C58u, 0x6E770Cu, 0x6E7714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E7714u;
label_6e7714:
    // 0x6e7714: 0x54400038  bnel        $v0, $zero, . + 4 + (0x38 << 2)
    ctx->pc = 0x6E7714u;
    {
        const bool branch_taken_0x6e7714 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6e7714) {
            ctx->pc = 0x6E7718u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6E7714u;
            // 0x6e7718: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6E77F8u;
            goto label_6e77f8;
        }
    }
    ctx->pc = 0x6E771Cu;
    // 0x6e771c: 0xc1fb04a  jal         func_7EC128
    ctx->pc = 0x6E771Cu;
    SET_GPR_U32(ctx, 31, 0x6E7724u);
    ctx->pc = 0x6E7720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E771Cu;
    // 0x6e7720: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC128u, 0x6E771Cu, 0x6E7724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E7724u;
label_6e7724:
    // 0x6e7724: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6e7724u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e7728: 0x12c0000f  beqz        $s6, . + 4 + (0xF << 2)
    ctx->pc = 0x6E7728u;
    {
        const bool branch_taken_0x6e7728 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E772Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E7728u;
        // 0x6e772c: 0x8e100020  lw          $s0, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e7728) {
            ctx->pc = 0x6E7768u;
            goto label_6e7768;
        }
    }
    ctx->pc = 0x6E7730u;
    // 0x6e7730: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x6e7730u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e7734: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x6e7734u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e7738: 0xc1b0d04  jal         func_6C3410
    ctx->pc = 0x6E7738u;
    SET_GPR_U32(ctx, 31, 0x6E7740u);
    ctx->pc = 0x6E773Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E7738u;
    // 0x6e773c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C3410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C3410u, 0x6E7738u, 0x6E7740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E7740u;
label_6e7740:
    // 0x6e7740: 0xc1b9a44  jal         func_6E6910
    ctx->pc = 0x6E7740u;
    SET_GPR_U32(ctx, 31, 0x6E7748u);
    ctx->pc = 0x6E7744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E7740u;
    // 0x6e7744: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E6910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E6910u, 0x6E7740u, 0x6E7748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E7748u;
label_6e7748:
    // 0x6e7748: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x6e7748u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e774c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x6e774cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e7750: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6e7750u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6e7754: 0xc1b0d04  jal         func_6C3410
    ctx->pc = 0x6E7754u;
    SET_GPR_U32(ctx, 31, 0x6E775Cu);
    ctx->pc = 0x6E7758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E7754u;
    // 0x6e7758: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C3410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C3410u, 0x6E7754u, 0x6E775Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E775Cu;
label_6e775c:
    // 0x6e775c: 0xc1b9a44  jal         func_6E6910
    ctx->pc = 0x6E775Cu;
    SET_GPR_U32(ctx, 31, 0x6E7764u);
    ctx->pc = 0x6E7760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E775Cu;
    // 0x6e7760: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E6910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E6910u, 0x6E775Cu, 0x6E7764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E7764u;
label_6e7764:
    // 0x6e7764: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x6e7764u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_6e7768:
    // 0x6e7768: 0xa216000e  sb          $s6, 0xE($s0)
    ctx->pc = 0x6e7768u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 14), (uint8_t)GPR_U32(ctx, 22));
    // 0x6e776c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6e776cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e7770: 0xc1fafe6  jal         func_7EBF98
    ctx->pc = 0x6E7770u;
    SET_GPR_U32(ctx, 31, 0x6E7778u);
    ctx->pc = 0x6E7774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E7770u;
    // 0x6e7774: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EBF98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EBF98u, 0x6E7770u, 0x6E7778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E7778u;
label_6e7778:
    // 0x6e7778: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x6e7778u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x6e777c: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x6E777Cu;
    {
        const bool branch_taken_0x6e777c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E7780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E777Cu;
        // 0x6e7780: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e777c) {
            ctx->pc = 0x6E77C4u;
            goto label_6e77c4;
        }
    }
    ctx->pc = 0x6E7784u;
    // 0x6e7784: 0x8606000c  lh          $a2, 0xC($s0)
    ctx->pc = 0x6e7784u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x6e7788: 0x10c20003  beq         $a2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6E7788u;
    {
        const bool branch_taken_0x6e7788 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E778Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E7788u;
        // 0x6e778c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e7788) {
            ctx->pc = 0x6E7798u;
            goto label_6e7798;
        }
    }
    ctx->pc = 0x6E7790u;
    // 0x6e7790: 0xc1faf2a  jal         func_7EBCA8
    ctx->pc = 0x6E7790u;
    SET_GPR_U32(ctx, 31, 0x6E7798u);
    ctx->pc = 0x6E7794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E7790u;
    // 0x6e7794: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EBCA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EBCA8u, 0x6E7790u, 0x6E7798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E7798u;
label_6e7798:
    // 0x6e7798: 0xa613000c  sh          $s3, 0xC($s0)
    ctx->pc = 0x6e7798u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 19));
    // 0x6e779c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6e779cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e77a0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6e77a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e77a4: 0xc1fadce  jal         func_7EB738
    ctx->pc = 0x6E77A4u;
    SET_GPR_U32(ctx, 31, 0x6E77ACu);
    ctx->pc = 0x6E77A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E77A4u;
    // 0x6e77a8: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EB738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EB738u, 0x6E77A4u, 0x6E77ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E77ACu;
label_6e77ac:
    // 0x6e77ac: 0xc1b9b08  jal         func_6E6C20
    ctx->pc = 0x6E77ACu;
    SET_GPR_U32(ctx, 31, 0x6E77B4u);
    ctx->pc = 0x6E77B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E77ACu;
    // 0x6e77b0: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E6C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E6C20u, 0x6E77ACu, 0x6E77B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E77B4u;
label_6e77b4:
    // 0x6e77b4: 0xc1b9ca0  jal         func_6E7280
    ctx->pc = 0x6E77B4u;
    SET_GPR_U32(ctx, 31, 0x6E77BCu);
    ctx->pc = 0x6E7280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E7280u, 0x6E77B4u, 0x6E77BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E77BCu;
label_6e77bc:
    // 0x6e77bc: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x6E77BCu;
    {
        const bool branch_taken_0x6e77bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E77C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E77BCu;
        // 0x6e77c0: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e77bc) {
            ctx->pc = 0x6E77F8u;
            goto label_6e77f8;
        }
    }
    ctx->pc = 0x6E77C4u;
label_6e77c4:
    // 0x6e77c4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6e77c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e77c8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6e77c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e77cc: 0xc1fadce  jal         func_7EB738
    ctx->pc = 0x6E77CCu;
    SET_GPR_U32(ctx, 31, 0x6E77D4u);
    ctx->pc = 0x6E77D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E77CCu;
    // 0x6e77d0: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EB738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EB738u, 0x6E77CCu, 0x6E77D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E77D4u;
label_6e77d4:
    // 0x6e77d4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x6e77d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6e77d8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x6e77d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e77dc: 0xc1b9aa0  jal         func_6E6A80
    ctx->pc = 0x6E77DCu;
    SET_GPR_U32(ctx, 31, 0x6E77E4u);
    ctx->pc = 0x6E77E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E77DCu;
    // 0x6e77e0: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E6A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E6A80u, 0x6E77DCu, 0x6E77E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E77E4u;
label_6e77e4:
    // 0x6e77e4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6e77e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e77e8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6e77e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e77ec: 0xc1faf2a  jal         func_7EBCA8
    ctx->pc = 0x6E77ECu;
    SET_GPR_U32(ctx, 31, 0x6E77F4u);
    ctx->pc = 0x6E77F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E77ECu;
    // 0x6e77f0: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EBCA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EBCA8u, 0x6E77ECu, 0x6E77F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E77F4u;
label_6e77f4:
    // 0x6e77f4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x6e77f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_6e77f8:
    // 0x6e77f8: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x6e77f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6e77fc: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x6e77fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6e7800: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x6e7800u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6e7804: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x6e7804u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6e7808: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x6e7808u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6e780c: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x6e780cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6e7810: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6e7810u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e7814: 0x3e00008  jr          $ra
    ctx->pc = 0x6E7814u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E7818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E7814u;
        // 0x6e7818: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E7814u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E781Cu;
    // 0x6e781c: 0x0  nop
    ctx->pc = 0x6e781cu;
    // NOP
    // 0x6e7820: 0x27bd0090  addiu       $sp, $sp, 0x90
    ctx->pc = 0x6e7820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x6e7824: 0x0  nop
    ctx->pc = 0x6e7824u;
    // NOP
    // 0x6e7828: 0x3e00008  jr          $ra
    ctx->pc = 0x6E7828u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E7828u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E7830u;
    // 0x6e7830: 0x3e00008  jr          $ra
    ctx->pc = 0x6E7830u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E7830u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E7838u;
    // 0x6e7838: 0x3e00008  jr          $ra
    ctx->pc = 0x6E7838u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E7838u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E7840u;
}
