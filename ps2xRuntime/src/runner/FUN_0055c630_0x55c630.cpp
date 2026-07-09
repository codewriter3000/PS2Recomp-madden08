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

// Function: FUN_0055c630
// Address: 0x55c630 - 0x55c778
void FUN_0055c630_0x55c630(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0055c630_0x55c630");
#endif

    switch (ctx->pc) {
        case 0x55c644u: goto label_55c644;
        case 0x55c64cu: goto label_55c64c;
        case 0x55c664u: goto label_55c664;
        case 0x55c694u: goto label_55c694;
        case 0x55c69cu: goto label_55c69c;
        case 0x55c6a4u: goto label_55c6a4;
        case 0x55c6bcu: goto label_55c6bc;
        case 0x55c6dcu: goto label_55c6dc;
        case 0x55c6f0u: goto label_55c6f0;
        case 0x55c708u: goto label_55c708;
        case 0x55c718u: goto label_55c718;
        case 0x55c728u: goto label_55c728;
        case 0x55c758u: goto label_55c758;
        case 0x55c760u: goto label_55c760;
        case 0x55c768u: goto label_55c768;
        default: break;
    }

    ctx->pc = 0x55c630u;

    // 0x55c630: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x55c630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x55c634: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x55c634u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x55c638: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x55c638u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
    // 0x55c63c: 0xc16a7b6  jal         func_5A9ED8
    ctx->pc = 0x55C63Cu;
    SET_GPR_U32(ctx, 31, 0x55C644u);
    ctx->pc = 0x55C640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55C63Cu;
    // 0x55c640: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9ED8u, 0x55C63Cu, 0x55C644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C644u;
label_55c644:
    // 0x55c644: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x55C644u;
    SET_GPR_U32(ctx, 31, 0x55C64Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x55C644u, 0x55C64Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C64Cu;
label_55c64c:
    // 0x55c64c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x55c64cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x55c650: 0x8c63e060  lw          $v1, -0x1FA0($v1)
    ctx->pc = 0x55c650u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90E060u));
    // 0x55c654: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x55C654u;
    {
        const bool branch_taken_0x55c654 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x55C658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55C654u;
        // 0x55c658: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55c654) {
            ctx->pc = 0x55C66Cu;
            goto label_55c66c;
        }
    }
    ctx->pc = 0x55C65Cu;
    // 0x55c65c: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x55C65Cu;
    SET_GPR_U32(ctx, 31, 0x55C664u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x55C65Cu, 0x55C664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C664u;
label_55c664:
    // 0x55c664: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x55C664u;
    {
        const bool branch_taken_0x55c664 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55C668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55C664u;
        // 0x55c668: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x55c664) {
            ctx->pc = 0x55C674u;
            goto label_55c674;
        }
    }
    ctx->pc = 0x55C66Cu;
label_55c66c:
    // 0x55c66c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x55c66cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55c670: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x55c670u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_55c674:
    // 0x55c674: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x55C674u;
    {
        const bool branch_taken_0x55c674 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55C678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55C674u;
        // 0x55c678: 0x8f838ffc  lw          $v1, -0x7004($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55c674) {
            ctx->pc = 0x55C694u;
            goto label_55c694;
        }
    }
    ctx->pc = 0x55C67Cu;
    // 0x55c67c: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x55c67cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x55c680: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x55c680u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x55c684: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x55C684u;
    {
        const bool branch_taken_0x55c684 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55C688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55C684u;
        // 0x55c688: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55c684) {
            ctx->pc = 0x55C694u;
            goto label_55c694;
        }
    }
    ctx->pc = 0x55C68Cu;
    // 0x55c68c: 0xc16bc74  jal         func_5AF1D0
    ctx->pc = 0x55C68Cu;
    SET_GPR_U32(ctx, 31, 0x55C694u);
    ctx->pc = 0x55C690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55C68Cu;
    // 0x55c690: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AF1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AF1D0u, 0x55C68Cu, 0x55C694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C694u;
label_55c694:
    // 0x55c694: 0xc16a15c  jal         func_5A8570
    ctx->pc = 0x55C694u;
    SET_GPR_U32(ctx, 31, 0x55C69Cu);
    ctx->pc = 0x55C698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55C694u;
    // 0x55c698: 0x320400ff  andi        $a0, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A8570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A8570u, 0x55C694u, 0x55C69Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C69Cu;
label_55c69c:
    // 0x55c69c: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x55C69Cu;
    SET_GPR_U32(ctx, 31, 0x55C6A4u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x55C69Cu, 0x55C6A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C6A4u;
label_55c6a4:
    // 0x55c6a4: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x55c6a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x55c6a8: 0x8c63e060  lw          $v1, -0x1FA0($v1)
    ctx->pc = 0x55c6a8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90E060u));
    // 0x55c6ac: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x55C6ACu;
    {
        const bool branch_taken_0x55c6ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x55C6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55C6ACu;
        // 0x55c6b0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55c6ac) {
            ctx->pc = 0x55C6C4u;
            goto label_55c6c4;
        }
    }
    ctx->pc = 0x55C6B4u;
    // 0x55c6b4: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x55C6B4u;
    SET_GPR_U32(ctx, 31, 0x55C6BCu);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x55C6B4u, 0x55C6BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C6BCu;
label_55c6bc:
    // 0x55c6bc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x55C6BCu;
    {
        const bool branch_taken_0x55c6bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55C6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55C6BCu;
        // 0x55c6c0: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x55c6bc) {
            ctx->pc = 0x55C6CCu;
            goto label_55c6cc;
        }
    }
    ctx->pc = 0x55C6C4u;
label_55c6c4:
    // 0x55c6c4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x55c6c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55c6c8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x55c6c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_55c6cc:
    // 0x55c6cc: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x55C6CCu;
    {
        const bool branch_taken_0x55c6cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x55c6cc) {
            ctx->pc = 0x55C720u;
            goto label_55c720;
        }
    }
    ctx->pc = 0x55C6D4u;
    // 0x55c6d4: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x55C6D4u;
    SET_GPR_U32(ctx, 31, 0x55C6DCu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x55C6D4u, 0x55C6DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C6DCu;
label_55c6dc:
    // 0x55c6dc: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x55c6dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x55c6e0: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x55C6E0u;
    {
        const bool branch_taken_0x55c6e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x55c6e0) {
            ctx->pc = 0x55C700u;
            goto label_55c700;
        }
    }
    ctx->pc = 0x55C6E8u;
    // 0x55c6e8: 0xc157144  jal         func_55C510
    ctx->pc = 0x55C6E8u;
    SET_GPR_U32(ctx, 31, 0x55C6F0u);
    ctx->pc = 0x55C6ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55C6E8u;
    // 0x55c6ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C510u, 0x55C6E8u, 0x55C6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C6F0u;
label_55c6f0:
    // 0x55c6f0: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x55C6F0u;
    {
        const bool branch_taken_0x55c6f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55C6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55C6F0u;
        // 0x55c6f4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55c6f0) {
            ctx->pc = 0x55C758u;
            goto label_55c758;
        }
    }
    ctx->pc = 0x55C6F8u;
    // 0x55c6f8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x55C6F8u;
    {
        const bool branch_taken_0x55c6f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x55c6f8) {
            ctx->pc = 0x55C710u;
            goto label_55c710;
        }
    }
    ctx->pc = 0x55C700u;
label_55c700:
    // 0x55c700: 0xc103930  jal         func_40E4C0
    ctx->pc = 0x55C700u;
    SET_GPR_U32(ctx, 31, 0x55C708u);
    ctx->pc = 0x40E4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40E4C0u, 0x55C700u, 0x55C708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C708u;
label_55c708:
    // 0x55c708: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x55C708u;
    {
        const bool branch_taken_0x55c708 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55C70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55C708u;
        // 0x55c70c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55c708) {
            ctx->pc = 0x55C758u;
            goto label_55c758;
        }
    }
    ctx->pc = 0x55C710u;
label_55c710:
    // 0x55c710: 0xc16bcc8  jal         func_5AF320
    ctx->pc = 0x55C710u;
    SET_GPR_U32(ctx, 31, 0x55C718u);
    ctx->pc = 0x55C714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55C710u;
    // 0x55c714: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AF320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AF320u, 0x55C710u, 0x55C718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C718u;
label_55c718:
    // 0x55c718: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x55C718u;
    {
        const bool branch_taken_0x55c718 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x55c718) {
            ctx->pc = 0x55C758u;
            goto label_55c758;
        }
    }
    ctx->pc = 0x55C720u;
label_55c720:
    // 0x55c720: 0xc157144  jal         func_55C510
    ctx->pc = 0x55C720u;
    SET_GPR_U32(ctx, 31, 0x55C728u);
    ctx->pc = 0x55C724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55C720u;
    // 0x55c724: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C510u, 0x55C720u, 0x55C728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C728u;
label_55c728:
    // 0x55c728: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x55C728u;
    {
        const bool branch_taken_0x55c728 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55C72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55C728u;
        // 0x55c72c: 0x8f838ffc  lw          $v1, -0x7004($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55c728) {
            ctx->pc = 0x55C740u;
            goto label_55c740;
        }
    }
    ctx->pc = 0x55C730u;
    // 0x55c730: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x55c730u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x55c734: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x55c734u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x55c738: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x55C738u;
    {
        const bool branch_taken_0x55c738 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x55c738) {
            ctx->pc = 0x55C758u;
            goto label_55c758;
        }
    }
    ctx->pc = 0x55C740u;
label_55c740:
    // 0x55c740: 0x8f828ffc  lw          $v0, -0x7004($gp)
    ctx->pc = 0x55c740u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
    // 0x55c744: 0x90430057  lbu         $v1, 0x57($v0)
    ctx->pc = 0x55c744u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 87)));
    // 0x55c748: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x55C748u;
    {
        const bool branch_taken_0x55c748 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x55C74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55C748u;
        // 0x55c74c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55c748) {
            ctx->pc = 0x55C758u;
            goto label_55c758;
        }
    }
    ctx->pc = 0x55C750u;
    // 0x55c750: 0xc16bcc8  jal         func_5AF320
    ctx->pc = 0x55C750u;
    SET_GPR_U32(ctx, 31, 0x55C758u);
    ctx->pc = 0x55C754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55C750u;
    // 0x55c754: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AF320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AF320u, 0x55C750u, 0x55C758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C758u;
label_55c758:
    // 0x55c758: 0xc16a15c  jal         func_5A8570
    ctx->pc = 0x55C758u;
    SET_GPR_U32(ctx, 31, 0x55C760u);
    ctx->pc = 0x55C75Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55C758u;
    // 0x55c75c: 0x320400ff  andi        $a0, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A8570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A8570u, 0x55C758u, 0x55C760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C760u;
label_55c760:
    // 0x55c760: 0xc16a7bc  jal         func_5A9EF0
    ctx->pc = 0x55C760u;
    SET_GPR_U32(ctx, 31, 0x55C768u);
    ctx->pc = 0x55C764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55C760u;
    // 0x55c764: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9EF0u, 0x55C760u, 0x55C768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C768u;
label_55c768:
    // 0x55c768: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x55c768u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x55c76c: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x55c76cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x55c770: 0x3e00008  jr          $ra
    ctx->pc = 0x55C770u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55C774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55C770u;
        // 0x55c774: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55C770u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55C778u;
}
