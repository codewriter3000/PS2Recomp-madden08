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

// Function: FUN_00561658
// Address: 0x561658 - 0x56193c
void FUN_00561658_0x561658(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00561658_0x561658");
#endif

    switch (ctx->pc) {
        case 0x561668u: goto label_561668;
        case 0x561678u: goto label_561678;
        case 0x561688u: goto label_561688;
        case 0x5616a4u: goto label_5616a4;
        case 0x5616acu: goto label_5616ac;
        case 0x5616b4u: goto label_5616b4;
        case 0x5616bcu: goto label_5616bc;
        case 0x5616c4u: goto label_5616c4;
        case 0x5616d4u: goto label_5616d4;
        case 0x5616ecu: goto label_5616ec;
        case 0x561708u: goto label_561708;
        case 0x561718u: goto label_561718;
        case 0x561720u: goto label_561720;
        case 0x561734u: goto label_561734;
        case 0x56173cu: goto label_56173c;
        case 0x561744u: goto label_561744;
        case 0x561778u: goto label_561778;
        case 0x561780u: goto label_561780;
        case 0x561790u: goto label_561790;
        case 0x5617a0u: goto label_5617a0;
        case 0x5617b0u: goto label_5617b0;
        case 0x5617b8u: goto label_5617b8;
        case 0x5617c0u: goto label_5617c0;
        case 0x5617d4u: goto label_5617d4;
        case 0x5617dcu: goto label_5617dc;
        case 0x561800u: goto label_561800;
        case 0x561808u: goto label_561808;
        case 0x561810u: goto label_561810;
        case 0x56181cu: goto label_56181c;
        case 0x561824u: goto label_561824;
        case 0x56183cu: goto label_56183c;
        case 0x561858u: goto label_561858;
        case 0x561860u: goto label_561860;
        case 0x561878u: goto label_561878;
        case 0x561894u: goto label_561894;
        case 0x5618a4u: goto label_5618a4;
        case 0x5618acu: goto label_5618ac;
        case 0x5618b4u: goto label_5618b4;
        case 0x5618bcu: goto label_5618bc;
        case 0x5618c8u: goto label_5618c8;
        case 0x5618d0u: goto label_5618d0;
        case 0x5618e4u: goto label_5618e4;
        case 0x5618ecu: goto label_5618ec;
        case 0x561918u: goto label_561918;
        case 0x561920u: goto label_561920;
        case 0x561928u: goto label_561928;
        case 0x561930u: goto label_561930;
        default: break;
    }

    ctx->pc = 0x561658u;

    // 0x561658: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x561658u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x56165c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x56165cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x561660: 0xc19f118  jal         func_67C460
    ctx->pc = 0x561660u;
    SET_GPR_U32(ctx, 31, 0x561668u);
    ctx->pc = 0x67C460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67C460u, 0x561660u, 0x561668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561668u;
label_561668:
    // 0x561668: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x561668u;
    {
        const bool branch_taken_0x561668 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x561668) {
            ctx->pc = 0x5616ACu;
            goto label_5616ac;
        }
    }
    ctx->pc = 0x561670u;
    // 0x561670: 0xc19f132  jal         func_67C4C8
    ctx->pc = 0x561670u;
    SET_GPR_U32(ctx, 31, 0x561678u);
    ctx->pc = 0x67C4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67C4C8u, 0x561670u, 0x561678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561678u;
label_561678:
    // 0x561678: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x561678u;
    {
        const bool branch_taken_0x561678 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x561678) {
            ctx->pc = 0x5616ACu;
            goto label_5616ac;
        }
    }
    ctx->pc = 0x561680u;
    // 0x561680: 0xc16fbfa  jal         func_5BEFE8
    ctx->pc = 0x561680u;
    SET_GPR_U32(ctx, 31, 0x561688u);
    ctx->pc = 0x5BEFE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BEFE8u, 0x561680u, 0x561688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561688u;
label_561688:
    // 0x561688: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x561688u;
    {
        const bool branch_taken_0x561688 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56168Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x561688u;
        // 0x56168c: 0x8f829000  lw          $v0, -0x7000($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x561688) {
            ctx->pc = 0x5616ACu;
            goto label_5616ac;
        }
    }
    ctx->pc = 0x561690u;
    // 0x561690: 0x90430163  lbu         $v1, 0x163($v0)
    ctx->pc = 0x561690u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 355)));
    // 0x561694: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x561694u;
    {
        const bool branch_taken_0x561694 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x561694) {
            ctx->pc = 0x5616ACu;
            goto label_5616ac;
        }
    }
    ctx->pc = 0x56169Cu;
    // 0x56169c: 0xc157f10  jal         func_55FC40
    ctx->pc = 0x56169Cu;
    SET_GPR_U32(ctx, 31, 0x5616A4u);
    ctx->pc = 0x55FC40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55FC40u, 0x56169Cu, 0x5616A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5616A4u;
label_5616a4:
    // 0x5616a4: 0xc19f0f4  jal         func_67C3D0
    ctx->pc = 0x5616A4u;
    SET_GPR_U32(ctx, 31, 0x5616ACu);
    ctx->pc = 0x5616A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5616A4u;
    // 0x5616a8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67C3D0u, 0x5616A4u, 0x5616ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5616ACu;
label_5616ac:
    // 0x5616ac: 0xc14af8e  jal         func_52BE38
    ctx->pc = 0x5616ACu;
    SET_GPR_U32(ctx, 31, 0x5616B4u);
    ctx->pc = 0x52BE38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BE38u, 0x5616ACu, 0x5616B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5616B4u;
label_5616b4:
    // 0x5616b4: 0xc175762  jal         func_5D5D88
    ctx->pc = 0x5616B4u;
    SET_GPR_U32(ctx, 31, 0x5616BCu);
    ctx->pc = 0x5616B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5616B4u;
    // 0x5616b8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5D88u, 0x5616B4u, 0x5616BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5616BCu;
label_5616bc:
    // 0x5616bc: 0xc1702ae  jal         func_5C0AB8
    ctx->pc = 0x5616BCu;
    SET_GPR_U32(ctx, 31, 0x5616C4u);
    ctx->pc = 0x5C0AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C0AB8u, 0x5616BCu, 0x5616C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5616C4u;
label_5616c4:
    // 0x5616c4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5616C4u;
    {
        const bool branch_taken_0x5616c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5616C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5616C4u;
        // 0x5616c8: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5616c4) {
            ctx->pc = 0x5616DCu;
            goto label_5616dc;
        }
    }
    ctx->pc = 0x5616CCu;
    // 0x5616cc: 0xc175762  jal         func_5D5D88
    ctx->pc = 0x5616CCu;
    SET_GPR_U32(ctx, 31, 0x5616D4u);
    ctx->pc = 0x5616D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5616CCu;
    // 0x5616d0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5D88u, 0x5616CCu, 0x5616D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5616D4u;
label_5616d4:
    // 0x5616d4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5616d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5616d8: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x5616d8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
label_5616dc:
    // 0x5616dc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5616DCu;
    {
        const bool branch_taken_0x5616dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5616E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5616DCu;
        // 0x5616e0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5616dc) {
            ctx->pc = 0x5616F4u;
            goto label_5616f4;
        }
    }
    ctx->pc = 0x5616E4u;
    // 0x5616e4: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x5616E4u;
    SET_GPR_U32(ctx, 31, 0x5616ECu);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x5616E4u, 0x5616ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5616ECu;
label_5616ec:
    // 0x5616ec: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5616ECu;
    {
        const bool branch_taken_0x5616ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5616F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5616ECu;
        // 0x5616f0: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5616ec) {
            ctx->pc = 0x5616F8u;
            goto label_5616f8;
        }
    }
    ctx->pc = 0x5616F4u;
label_5616f4:
    // 0x5616f4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5616f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5616f8:
    // 0x5616f8: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x5616F8u;
    {
        const bool branch_taken_0x5616f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5616f8) {
            ctx->pc = 0x561734u;
            goto label_561734;
        }
    }
    ctx->pc = 0x561700u;
    // 0x561700: 0xc103c4e  jal         func_40F138
    ctx->pc = 0x561700u;
    SET_GPR_U32(ctx, 31, 0x561708u);
    ctx->pc = 0x40F138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40F138u, 0x561700u, 0x561708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561708u;
label_561708:
    // 0x561708: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x561708u;
    {
        const bool branch_taken_0x561708 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x561708) {
            ctx->pc = 0x561734u;
            goto label_561734;
        }
    }
    ctx->pc = 0x561710u;
    // 0x561710: 0xc103c4a  jal         func_40F128
    ctx->pc = 0x561710u;
    SET_GPR_U32(ctx, 31, 0x561718u);
    ctx->pc = 0x40F128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40F128u, 0x561710u, 0x561718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561718u;
label_561718:
    // 0x561718: 0xc1ba5f8  jal         func_6E97E0
    ctx->pc = 0x561718u;
    SET_GPR_U32(ctx, 31, 0x561720u);
    ctx->pc = 0x6E97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97E0u, 0x561718u, 0x561720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561720u;
label_561720:
    // 0x561720: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x561720u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x561724: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x561724u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x561728: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x561728u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x56172c: 0xc1f939c  jal         func_7E4E70
    ctx->pc = 0x56172Cu;
    SET_GPR_U32(ctx, 31, 0x561734u);
    ctx->pc = 0x561730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56172Cu;
    // 0x561730: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4E70u, 0x56172Cu, 0x561734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561734u;
label_561734:
    // 0x561734: 0xc123caa  jal         func_48F2A8
    ctx->pc = 0x561734u;
    SET_GPR_U32(ctx, 31, 0x56173Cu);
    ctx->pc = 0x48F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2A8u, 0x561734u, 0x56173Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56173Cu;
label_56173c:
    // 0x56173c: 0xc198e3a  jal         func_6638E8
    ctx->pc = 0x56173Cu;
    SET_GPR_U32(ctx, 31, 0x561744u);
    ctx->pc = 0x561740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56173Cu;
    // 0x561740: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6638E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6638E8u, 0x56173Cu, 0x561744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561744u;
label_561744:
    // 0x561744: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x561744u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x561748: 0x8c4275f0  lw          $v0, 0x75F0($v0)
    ctx->pc = 0x561748u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9075F0u));
    // 0x56174c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x56174Cu;
    {
        const bool branch_taken_0x56174c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x56174c) {
            ctx->pc = 0x561770u;
            goto label_561770;
        }
    }
    ctx->pc = 0x561754u;
    // 0x561754: 0x90420024  lbu         $v0, 0x24($v0)
    ctx->pc = 0x561754u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x561758: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x561758u;
    {
        const bool branch_taken_0x561758 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56175Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x561758u;
        // 0x56175c: 0x8f829000  lw          $v0, -0x7000($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x561758) {
            ctx->pc = 0x561770u;
            goto label_561770;
        }
    }
    ctx->pc = 0x561760u;
    // 0x561760: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x561760u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x561764: 0x8c430154  lw          $v1, 0x154($v0)
    ctx->pc = 0x561764u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 340)));
    // 0x561768: 0x10640003  beq         $v1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x561768u;
    {
        const bool branch_taken_0x561768 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x561768) {
            ctx->pc = 0x561778u;
            goto label_561778;
        }
    }
    ctx->pc = 0x561770u;
label_561770:
    // 0x561770: 0xc151f72  jal         func_547DC8
    ctx->pc = 0x561770u;
    SET_GPR_U32(ctx, 31, 0x561778u);
    ctx->pc = 0x547DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x547DC8u, 0x561770u, 0x561778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561778u;
label_561778:
    // 0x561778: 0xc157d32  jal         func_55F4C8
    ctx->pc = 0x561778u;
    SET_GPR_U32(ctx, 31, 0x561780u);
    ctx->pc = 0x55F4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55F4C8u, 0x561778u, 0x561780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561780u;
label_561780:
    // 0x561780: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x561780u;
    {
        const bool branch_taken_0x561780 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x561780) {
            ctx->pc = 0x5617A8u;
            goto label_5617a8;
        }
    }
    ctx->pc = 0x561788u;
    // 0x561788: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x561788u;
    SET_GPR_U32(ctx, 31, 0x561790u);
    ctx->pc = 0x56178Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x561788u;
    // 0x56178c: 0x24040016  addiu       $a0, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x561788u, 0x561790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561790u;
label_561790:
    // 0x561790: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x561790u;
    {
        const bool branch_taken_0x561790 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x561790) {
            ctx->pc = 0x5617A8u;
            goto label_5617a8;
        }
    }
    ctx->pc = 0x561798u;
    // 0x561798: 0xc175b06  jal         func_5D6C18
    ctx->pc = 0x561798u;
    SET_GPR_U32(ctx, 31, 0x5617A0u);
    ctx->pc = 0x56179Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x561798u;
    // 0x56179c: 0x24040200  addiu       $a0, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D6C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D6C18u, 0x561798u, 0x5617A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5617A0u;
label_5617a0:
    // 0x5617a0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5617A0u;
    {
        const bool branch_taken_0x5617a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5617a0) {
            ctx->pc = 0x5617B0u;
            goto label_5617b0;
        }
    }
    ctx->pc = 0x5617A8u;
label_5617a8:
    // 0x5617a8: 0xc16ea44  jal         func_5BA910
    ctx->pc = 0x5617A8u;
    SET_GPR_U32(ctx, 31, 0x5617B0u);
    ctx->pc = 0x5BA910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BA910u, 0x5617A8u, 0x5617B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5617B0u;
label_5617b0:
    // 0x5617b0: 0xc1728e4  jal         func_5CA390
    ctx->pc = 0x5617B0u;
    SET_GPR_U32(ctx, 31, 0x5617B8u);
    ctx->pc = 0x5617B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5617B0u;
    // 0x5617b4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CA390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CA390u, 0x5617B0u, 0x5617B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5617B8u;
label_5617b8:
    // 0x5617b8: 0xc11b7e0  jal         func_46DF80
    ctx->pc = 0x5617B8u;
    SET_GPR_U32(ctx, 31, 0x5617C0u);
    ctx->pc = 0x46DF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46DF80u, 0x5617B8u, 0x5617C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5617C0u;
label_5617c0:
    // 0x5617c0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5617C0u;
    {
        const bool branch_taken_0x5617c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5617C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5617C0u;
        // 0x5617c4: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5617c0) {
            ctx->pc = 0x5617D4u;
            goto label_5617d4;
        }
    }
    ctx->pc = 0x5617C8u;
    // 0x5617c8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5617c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5617cc: 0xc11e48e  jal         func_479238
    ctx->pc = 0x5617CCu;
    SET_GPR_U32(ctx, 31, 0x5617D4u);
    ctx->pc = 0x5617D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5617CCu;
    // 0x5617d0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479238u, 0x5617CCu, 0x5617D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5617D4u;
label_5617d4:
    // 0x5617d4: 0xc11e670  jal         func_4799C0
    ctx->pc = 0x5617D4u;
    SET_GPR_U32(ctx, 31, 0x5617DCu);
    ctx->pc = 0x5617D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5617D4u;
    // 0x5617d8: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4799C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4799C0u, 0x5617D4u, 0x5617DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5617DCu;
label_5617dc:
    // 0x5617dc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5617DCu;
    {
        const bool branch_taken_0x5617dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5617E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5617DCu;
        // 0x5617e0: 0x8f82cd9c  lw          $v0, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5617dc) {
            ctx->pc = 0x5617ECu;
            goto label_5617ec;
        }
    }
    ctx->pc = 0x5617E4u;
    // 0x5617e4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5617E4u;
    {
        const bool branch_taken_0x5617e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5617e4) {
            ctx->pc = 0x561800u;
            goto label_561800;
        }
    }
    ctx->pc = 0x5617ECu;
label_5617ec:
    // 0x5617ec: 0x8f829000  lw          $v0, -0x7000($gp)
    ctx->pc = 0x5617ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
    // 0x5617f0: 0x3c040056  lui         $a0, 0x56
    ctx->pc = 0x5617f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)86 << 16));
    // 0x5617f4: 0x24840498  addiu       $a0, $a0, 0x498
    ctx->pc = 0x5617f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1176));
    // 0x5617f8: 0xc15480a  jal         func_552028
    ctx->pc = 0x5617F8u;
    SET_GPR_U32(ctx, 31, 0x561800u);
    ctx->pc = 0x5617FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5617F8u;
    // 0x5617fc: 0xa0400160  sb          $zero, 0x160($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 352), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x552028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552028u, 0x5617F8u, 0x561800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561800u;
label_561800:
    // 0x561800: 0xc15cc10  jal         func_573040
    ctx->pc = 0x561800u;
    SET_GPR_U32(ctx, 31, 0x561808u);
    ctx->pc = 0x561804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x561800u;
    // 0x561804: 0x8f849000  lw          $a0, -0x7000($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x573040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x573040u, 0x561800u, 0x561808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561808u;
label_561808:
    // 0x561808: 0xc1513e4  jal         func_544F90
    ctx->pc = 0x561808u;
    SET_GPR_U32(ctx, 31, 0x561810u);
    ctx->pc = 0x544F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x544F90u, 0x561808u, 0x561810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561810u;
label_561810:
    // 0x561810: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x561810u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x561814: 0xc16496e  jal         func_5925B8
    ctx->pc = 0x561814u;
    SET_GPR_U32(ctx, 31, 0x56181Cu);
    ctx->pc = 0x561818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x561814u;
    // 0x561818: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5925B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5925B8u, 0x561814u, 0x56181Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56181Cu;
label_56181c:
    // 0x56181c: 0xc14fdce  jal         func_53F738
    ctx->pc = 0x56181Cu;
    SET_GPR_U32(ctx, 31, 0x561824u);
    ctx->pc = 0x53F738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F738u, 0x56181Cu, 0x561824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561824u;
label_561824:
    // 0x561824: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x561824u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x561828: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x561828u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x56182c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x56182Cu;
    {
        const bool branch_taken_0x56182c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x561830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56182Cu;
        // 0x561830: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56182c) {
            ctx->pc = 0x561844u;
            goto label_561844;
        }
    }
    ctx->pc = 0x561834u;
    // 0x561834: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x561834u;
    SET_GPR_U32(ctx, 31, 0x56183Cu);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x561834u, 0x56183Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56183Cu;
label_56183c:
    // 0x56183c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x56183Cu;
    {
        const bool branch_taken_0x56183c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x561840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56183Cu;
        // 0x561840: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x56183c) {
            ctx->pc = 0x561848u;
            goto label_561848;
        }
    }
    ctx->pc = 0x561844u;
label_561844:
    // 0x561844: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x561844u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_561848:
    // 0x561848: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x561848u;
    {
        const bool branch_taken_0x561848 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x561848) {
            ctx->pc = 0x561858u;
            goto label_561858;
        }
    }
    ctx->pc = 0x561850u;
    // 0x561850: 0xc1039a2  jal         func_40E688
    ctx->pc = 0x561850u;
    SET_GPR_U32(ctx, 31, 0x561858u);
    ctx->pc = 0x40E688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40E688u, 0x561850u, 0x561858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561858u;
label_561858:
    // 0x561858: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x561858u;
    SET_GPR_U32(ctx, 31, 0x561860u);
    ctx->pc = 0x56185Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x561858u;
    // 0x56185c: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x561858u, 0x561860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561860u;
label_561860:
    // 0x561860: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x561860u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x561864: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x561864u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x561868: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x561868u;
    {
        const bool branch_taken_0x561868 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56186Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x561868u;
        // 0x56186c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x561868) {
            ctx->pc = 0x561880u;
            goto label_561880;
        }
    }
    ctx->pc = 0x561870u;
    // 0x561870: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x561870u;
    SET_GPR_U32(ctx, 31, 0x561878u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x561870u, 0x561878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561878u;
label_561878:
    // 0x561878: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x561878u;
    {
        const bool branch_taken_0x561878 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56187Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x561878u;
        // 0x56187c: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x561878) {
            ctx->pc = 0x561884u;
            goto label_561884;
        }
    }
    ctx->pc = 0x561880u;
label_561880:
    // 0x561880: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x561880u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_561884:
    // 0x561884: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x561884u;
    {
        const bool branch_taken_0x561884 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x561884) {
            ctx->pc = 0x5618ACu;
            goto label_5618ac;
        }
    }
    ctx->pc = 0x56188Cu;
    // 0x56188c: 0xc1490b0  jal         func_5242C0
    ctx->pc = 0x56188Cu;
    SET_GPR_U32(ctx, 31, 0x561894u);
    ctx->pc = 0x5242C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5242C0u, 0x56188Cu, 0x561894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561894u;
label_561894:
    // 0x561894: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x561894u;
    {
        const bool branch_taken_0x561894 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x561894) {
            ctx->pc = 0x5618ACu;
            goto label_5618ac;
        }
    }
    ctx->pc = 0x56189Cu;
    // 0x56189c: 0xc1490b0  jal         func_5242C0
    ctx->pc = 0x56189Cu;
    SET_GPR_U32(ctx, 31, 0x5618A4u);
    ctx->pc = 0x5242C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5242C0u, 0x56189Cu, 0x5618A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5618A4u;
label_5618a4:
    // 0x5618a4: 0xc149126  jal         func_524498
    ctx->pc = 0x5618A4u;
    SET_GPR_U32(ctx, 31, 0x5618ACu);
    ctx->pc = 0x5618A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5618A4u;
    // 0x5618a8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x524498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x524498u, 0x5618A4u, 0x5618ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5618ACu;
label_5618ac:
    // 0x5618ac: 0xc1660cc  jal         func_598330
    ctx->pc = 0x5618ACu;
    SET_GPR_U32(ctx, 31, 0x5618B4u);
    ctx->pc = 0x598330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x598330u, 0x5618ACu, 0x5618B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5618B4u;
label_5618b4:
    // 0x5618b4: 0xc1667e8  jal         func_599FA0
    ctx->pc = 0x5618B4u;
    SET_GPR_U32(ctx, 31, 0x5618BCu);
    ctx->pc = 0x599FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x599FA0u, 0x5618B4u, 0x5618BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5618BCu;
label_5618bc:
    // 0x5618bc: 0x24040013  addiu       $a0, $zero, 0x13
    ctx->pc = 0x5618bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x5618c0: 0xc1c3e10  jal         func_70F840
    ctx->pc = 0x5618C0u;
    SET_GPR_U32(ctx, 31, 0x5618C8u);
    ctx->pc = 0x5618C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5618C0u;
    // 0x5618c4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F840u, 0x5618C0u, 0x5618C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5618C8u;
label_5618c8:
    // 0x5618c8: 0xc1780d0  jal         func_5E0340
    ctx->pc = 0x5618C8u;
    SET_GPR_U32(ctx, 31, 0x5618D0u);
    ctx->pc = 0x5E0340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0340u, 0x5618C8u, 0x5618D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5618D0u;
label_5618d0:
    // 0x5618d0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5618d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5618d4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5618D4u;
    {
        const bool branch_taken_0x5618d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5618D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5618D4u;
        // 0x5618d8: 0x24040063  addiu       $a0, $zero, 0x63 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5618d4) {
            ctx->pc = 0x5618E4u;
            goto label_5618e4;
        }
    }
    ctx->pc = 0x5618DCu;
    // 0x5618dc: 0xc1c3e10  jal         func_70F840
    ctx->pc = 0x5618DCu;
    SET_GPR_U32(ctx, 31, 0x5618E4u);
    ctx->pc = 0x5618E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5618DCu;
    // 0x5618e0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F840u, 0x5618DCu, 0x5618E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5618E4u;
label_5618e4:
    // 0x5618e4: 0xc157d32  jal         func_55F4C8
    ctx->pc = 0x5618E4u;
    SET_GPR_U32(ctx, 31, 0x5618ECu);
    ctx->pc = 0x55F4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55F4C8u, 0x5618E4u, 0x5618ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5618ECu;
label_5618ec:
    // 0x5618ec: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5618ECu;
    {
        const bool branch_taken_0x5618ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5618F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5618ECu;
        // 0x5618f0: 0x8f829000  lw          $v0, -0x7000($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5618ec) {
            ctx->pc = 0x561910u;
            goto label_561910;
        }
    }
    ctx->pc = 0x5618F4u;
    // 0x5618f4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5618F4u;
    {
        const bool branch_taken_0x5618f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5618f4) {
            ctx->pc = 0x561918u;
            goto label_561918;
        }
    }
    ctx->pc = 0x5618FCu;
    // 0x5618fc: 0x8c420154  lw          $v0, 0x154($v0)
    ctx->pc = 0x5618fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 340)));
    // 0x561900: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x561900u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x561904: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x561904u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x561908: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x561908u;
    {
        const bool branch_taken_0x561908 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x561908) {
            ctx->pc = 0x561918u;
            goto label_561918;
        }
    }
    ctx->pc = 0x561910u;
label_561910:
    // 0x561910: 0xc187e50  jal         func_61F940
    ctx->pc = 0x561910u;
    SET_GPR_U32(ctx, 31, 0x561918u);
    ctx->pc = 0x61F940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61F940u, 0x561910u, 0x561918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561918u;
label_561918:
    // 0x561918: 0xc18346a  jal         func_60D1A8
    ctx->pc = 0x561918u;
    SET_GPR_U32(ctx, 31, 0x561920u);
    ctx->pc = 0x56191Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x561918u;
    // 0x56191c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60D1A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60D1A8u, 0x561918u, 0x561920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561920u;
label_561920:
    // 0x561920: 0xc1bdeaa  jal         func_6F7AA8
    ctx->pc = 0x561920u;
    SET_GPR_U32(ctx, 31, 0x561928u);
    ctx->pc = 0x6F7AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F7AA8u, 0x561920u, 0x561928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561928u;
label_561928:
    // 0x561928: 0xc15873e  jal         func_561CF8
    ctx->pc = 0x561928u;
    SET_GPR_U32(ctx, 31, 0x561930u);
    ctx->pc = 0x561CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x561CF8u, 0x561928u, 0x561930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561930u;
label_561930:
    // 0x561930: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x561930u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x561934: 0x3e00008  jr          $ra
    ctx->pc = 0x561934u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x561938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x561934u;
        // 0x561938: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x561934u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x56193Cu;
}
