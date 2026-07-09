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

// Function: sub_00250718
// Address: 0x250718 - 0x250830
void sub_00250718_0x250718(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00250718_0x250718");
#endif

    switch (ctx->pc) {
        case 0x250754u: goto label_250754;
        case 0x2507acu: goto label_2507ac;
        case 0x2507c0u: goto label_2507c0;
        case 0x2507d0u: goto label_2507d0;
        case 0x250810u: goto label_250810;
        default: break;
    }

    ctx->pc = 0x250718u;

    // 0x250718: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x250718u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x25071c: 0x8f82e5e8  lw          $v0, -0x1A18($gp)
    ctx->pc = 0x25071cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960616)));
    // 0x250720: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x250720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x250724: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x250724u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250728: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x250728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x25072c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25072cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250730: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x250730u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x250734: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x250734u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250738: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x250738u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x25073c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x25073cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x250740: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x250740u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x250744: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x250744u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x250748: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x250748u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x25074c: 0xc08852e  jal         func_2214B8
    ctx->pc = 0x25074Cu;
    SET_GPR_U32(ctx, 31, 0x250754u);
    ctx->pc = 0x250750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25074Cu;
    // 0x250750: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2214B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2214B8u, 0x25074Cu, 0x250754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250754u;
label_250754:
    // 0x250754: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x250754u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x250758: 0x1203000f  beq         $s0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x250758u;
    {
        const bool branch_taken_0x250758 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x25075Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250758u;
        // 0x25075c: 0x2a020002  slti        $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x250758) {
            ctx->pc = 0x250798u;
            goto label_250798;
        }
    }
    ctx->pc = 0x250760u;
    // 0x250760: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x250760u;
    {
        const bool branch_taken_0x250760 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x250764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250760u;
        // 0x250764: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250760) {
            ctx->pc = 0x250778u;
            goto label_250778;
        }
    }
    ctx->pc = 0x250768u;
    // 0x250768: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x250768u;
    {
        const bool branch_taken_0x250768 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x25076Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250768u;
        // 0x25076c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250768) {
            ctx->pc = 0x250790u;
            goto label_250790;
        }
    }
    ctx->pc = 0x250770u;
    // 0x250770: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x250770u;
    {
        const bool branch_taken_0x250770 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x250774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250770u;
        // 0x250774: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250770) {
            ctx->pc = 0x25081Cu;
            goto label_25081c;
        }
    }
    ctx->pc = 0x250778u;
label_250778:
    // 0x250778: 0x1202000a  beq         $s0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x250778u;
    {
        const bool branch_taken_0x250778 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x25077Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250778u;
        // 0x25077c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250778) {
            ctx->pc = 0x2507A4u;
            goto label_2507a4;
        }
    }
    ctx->pc = 0x250780u;
    // 0x250780: 0x1202000c  beq         $s0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x250780u;
    {
        const bool branch_taken_0x250780 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x250784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250780u;
        // 0x250784: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250780) {
            ctx->pc = 0x2507B4u;
            goto label_2507b4;
        }
    }
    ctx->pc = 0x250788u;
    // 0x250788: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x250788u;
    {
        const bool branch_taken_0x250788 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25078Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250788u;
        // 0x25078c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250788) {
            ctx->pc = 0x25081Cu;
            goto label_25081c;
        }
    }
    ctx->pc = 0x250790u;
label_250790:
    // 0x250790: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x250790u;
    {
        const bool branch_taken_0x250790 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x250794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250790u;
        // 0x250794: 0x8fb10000  lw          $s1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250790) {
            ctx->pc = 0x250814u;
            goto label_250814;
        }
    }
    ctx->pc = 0x250798u;
label_250798:
    // 0x250798: 0x8f82e5e8  lw          $v0, -0x1A18($gp)
    ctx->pc = 0x250798u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960616)));
    // 0x25079c: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x25079Cu;
    {
        const bool branch_taken_0x25079c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2507A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25079Cu;
        // 0x2507a0: 0x8c510004  lw          $s1, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25079c) {
            ctx->pc = 0x250814u;
            goto label_250814;
        }
    }
    ctx->pc = 0x2507A4u;
label_2507a4:
    // 0x2507a4: 0xc0941ac  jal         func_2506B0
    ctx->pc = 0x2507A4u;
    SET_GPR_U32(ctx, 31, 0x2507ACu);
    ctx->pc = 0x2506B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2506B0u, 0x2507A4u, 0x2507ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2507ACu;
label_2507ac:
    // 0x2507ac: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x2507ACu;
    {
        const bool branch_taken_0x2507ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2507B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2507ACu;
        // 0x2507b0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2507ac) {
            ctx->pc = 0x250814u;
            goto label_250814;
        }
    }
    ctx->pc = 0x2507B4u;
label_2507b4:
    // 0x2507b4: 0x37a40004  ori         $a0, $sp, 0x4
    ctx->pc = 0x2507b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x2507b8: 0xc088300  jal         func_220C00
    ctx->pc = 0x2507B8u;
    SET_GPR_U32(ctx, 31, 0x2507C0u);
    ctx->pc = 0x2507BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2507B8u;
    // 0x2507bc: 0x37a50008  ori         $a1, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x220C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220C00u, 0x2507B8u, 0x2507C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2507C0u;
label_2507c0:
    // 0x2507c0: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x2507c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2507c4: 0x37a5000c  ori         $a1, $sp, 0xC
    ctx->pc = 0x2507c4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x2507c8: 0xc088512  jal         func_221448
    ctx->pc = 0x2507C8u;
    SET_GPR_U32(ctx, 31, 0x2507D0u);
    ctx->pc = 0x2507CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2507C8u;
    // 0x2507cc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x221448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x221448u, 0x2507C8u, 0x2507D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2507D0u;
label_2507d0:
    // 0x2507d0: 0x8f84e5e8  lw          $a0, -0x1A18($gp)
    ctx->pc = 0x2507d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960616)));
    // 0x2507d4: 0x8fa3000c  lw          $v1, 0xC($sp)
    ctx->pc = 0x2507d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x2507d8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2507d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2507dc: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2507DCu;
    {
        const bool branch_taken_0x2507dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2507E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2507DCu;
        // 0x2507e0: 0x8f82e5e8  lw          $v0, -0x1A18($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960616)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2507dc) {
            ctx->pc = 0x250804u;
            goto label_250804;
        }
    }
    ctx->pc = 0x2507E4u;
    // 0x2507e4: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x2507e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2507e8: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2507E8u;
    {
        const bool branch_taken_0x2507e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2507ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2507E8u;
        // 0x2507ec: 0x8fa20008  lw          $v0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2507e8) {
            ctx->pc = 0x250800u;
            goto label_250800;
        }
    }
    ctx->pc = 0x2507F0u;
    // 0x2507f0: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x2507f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x2507f4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x2507f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2507f8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2507F8u;
    {
        const bool branch_taken_0x2507f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2507FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2507F8u;
        // 0x2507fc: 0x24510001  addiu       $s1, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2507f8) {
            ctx->pc = 0x250814u;
            goto label_250814;
        }
    }
    ctx->pc = 0x250800u;
label_250800:
    // 0x250800: 0x8f82e5e8  lw          $v0, -0x1A18($gp)
    ctx->pc = 0x250800u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960616)));
label_250804:
    // 0x250804: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x250804u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x250808: 0xc08852e  jal         func_2214B8
    ctx->pc = 0x250808u;
    SET_GPR_U32(ctx, 31, 0x250810u);
    ctx->pc = 0x25080Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250808u;
    // 0x25080c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2214B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2214B8u, 0x250808u, 0x250810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250810u;
label_250810:
    // 0x250810: 0x8fb10010  lw          $s1, 0x10($sp)
    ctx->pc = 0x250810u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_250814:
    // 0x250814: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x250814u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250818: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x250818u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_25081c:
    // 0x25081c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x25081cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x250820: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x250820u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x250824: 0x3e00008  jr          $ra
    ctx->pc = 0x250824u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x250828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250824u;
        // 0x250828: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x250824u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25082Cu;
    // 0x25082c: 0x0  nop
    ctx->pc = 0x25082cu;
    // NOP
}
