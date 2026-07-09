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

// Function: sub_00556660
// Address: 0x556660 - 0x556780
void sub_00556660_0x556660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00556660_0x556660");
#endif

    switch (ctx->pc) {
        case 0x556694u: goto label_556694;
        case 0x556708u: goto label_556708;
        case 0x556718u: goto label_556718;
        case 0x556728u: goto label_556728;
        case 0x556738u: goto label_556738;
        case 0x556748u: goto label_556748;
        case 0x556758u: goto label_556758;
        default: break;
    }

    ctx->pc = 0x556660u;

    // 0x556660: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x556660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x556664: 0x8f828fb8  lw          $v0, -0x7048($gp)
    ctx->pc = 0x556664u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938552)));
    // 0x556668: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x556668u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x55666c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x55666cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x556670: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x556670u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x556674: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x556674u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x556678: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x556678u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x55667c: 0x10400039  beqz        $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x55667Cu;
    {
        const bool branch_taken_0x55667c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x556680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55667Cu;
        // 0x556680: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55667c) {
            ctx->pc = 0x556764u;
            goto label_556764;
        }
    }
    ctx->pc = 0x556684u;
    // 0x556684: 0x52200038  beql        $s1, $zero, . + 4 + (0x38 << 2)
    ctx->pc = 0x556684u;
    {
        const bool branch_taken_0x556684 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x556684) {
            ctx->pc = 0x556688u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x556684u;
            // 0x556688: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x556768u;
            goto label_556768;
        }
    }
    ctx->pc = 0x55668Cu;
    // 0x55668c: 0xc1553b6  jal         func_554ED8
    ctx->pc = 0x55668Cu;
    SET_GPR_U32(ctx, 31, 0x556694u);
    ctx->pc = 0x554ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x554ED8u, 0x55668Cu, 0x556694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x556694u;
label_556694:
    // 0x556694: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x556694u;
    {
        const bool branch_taken_0x556694 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x556698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x556694u;
        // 0x556698: 0x3c020092  lui         $v0, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x556694) {
            ctx->pc = 0x5566DCu;
            goto label_5566dc;
        }
    }
    ctx->pc = 0x55669Cu;
    // 0x55669c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x55669cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5566a0: 0x9043cde1  lbu         $v1, -0x321F($v0)
    ctx->pc = 0x5566a0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294954465)));
    // 0x5566a4: 0x1464000e  bne         $v1, $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x5566A4u;
    {
        const bool branch_taken_0x5566a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x5566A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5566A4u;
        // 0x5566a8: 0x2e02003a  sltiu       $v0, $s0, 0x3A (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)58) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5566a4) {
            ctx->pc = 0x5566E0u;
            goto label_5566e0;
        }
    }
    ctx->pc = 0x5566ACu;
    // 0x5566ac: 0x2a020029  slti        $v0, $s0, 0x29
    ctx->pc = 0x5566acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)41) ? 1 : 0);
    // 0x5566b0: 0x5440002c  bnel        $v0, $zero, . + 4 + (0x2C << 2)
    ctx->pc = 0x5566B0u;
    {
        const bool branch_taken_0x5566b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5566b0) {
            ctx->pc = 0x5566B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5566B0u;
            // 0x5566b4: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x556764u;
            goto label_556764;
        }
    }
    ctx->pc = 0x5566B8u;
    // 0x5566b8: 0x2a02002b  slti        $v0, $s0, 0x2B
    ctx->pc = 0x5566b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)43) ? 1 : 0);
    // 0x5566bc: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x5566BCu;
    {
        const bool branch_taken_0x5566bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5566C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5566BCu;
        // 0x5566c0: 0x2a02002f  slti        $v0, $s0, 0x2F (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)47) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5566bc) {
            ctx->pc = 0x556700u;
            goto label_556700;
        }
    }
    ctx->pc = 0x5566C4u;
    // 0x5566c4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5566C4u;
    {
        const bool branch_taken_0x5566c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5566C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5566C4u;
        // 0x5566c8: 0x2a02002d  slti        $v0, $s0, 0x2D (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)45) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5566c4) {
            ctx->pc = 0x5566D4u;
            goto label_5566d4;
        }
    }
    ctx->pc = 0x5566CCu;
    // 0x5566cc: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x5566CCu;
    {
        const bool branch_taken_0x5566cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5566cc) {
            ctx->pc = 0x556750u;
            goto label_556750;
        }
    }
    ctx->pc = 0x5566D4u;
label_5566d4:
    // 0x5566d4: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x5566D4u;
    {
        const bool branch_taken_0x5566d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5566D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5566D4u;
        // 0x5566d8: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5566d4) {
            ctx->pc = 0x556764u;
            goto label_556764;
        }
    }
    ctx->pc = 0x5566DCu;
label_5566dc:
    // 0x5566dc: 0x2e02003a  sltiu       $v0, $s0, 0x3A
    ctx->pc = 0x5566dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)58) ? 1 : 0);
label_5566e0:
    // 0x5566e0: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x5566E0u;
    {
        const bool branch_taken_0x5566e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5566E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5566E0u;
        // 0x5566e4: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5566e0) {
            ctx->pc = 0x556760u;
            goto label_556760;
        }
    }
    ctx->pc = 0x5566E8u;
    // 0x5566e8: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x5566e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x5566ec: 0x244251c0  addiu       $v0, $v0, 0x51C0
    ctx->pc = 0x5566ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20928));
    // 0x5566f0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5566f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5566f4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5566f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5566f8: 0x800008  jr          $a0
    ctx->pc = 0x5566F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x556700u: goto label_556700;
            case 0x556710u: goto label_556710;
            case 0x556720u: goto label_556720;
            case 0x556730u: goto label_556730;
            case 0x556740u: goto label_556740;
            case 0x556750u: goto label_556750;
            case 0x556760u: goto label_556760;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5566F8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x556700u;
label_556700:
    // 0x556700: 0xc1556d8  jal         func_555B60
    ctx->pc = 0x556700u;
    SET_GPR_U32(ctx, 31, 0x556708u);
    ctx->pc = 0x556704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x556700u;
    // 0x556704: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x555B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x555B60u, 0x556700u, 0x556708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x556708u;
label_556708:
    // 0x556708: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x556708u;
    {
        const bool branch_taken_0x556708 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55670Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x556708u;
        // 0x55670c: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x556708) {
            ctx->pc = 0x556764u;
            goto label_556764;
        }
    }
    ctx->pc = 0x556710u;
label_556710:
    // 0x556710: 0xc155762  jal         func_555D88
    ctx->pc = 0x556710u;
    SET_GPR_U32(ctx, 31, 0x556718u);
    ctx->pc = 0x556714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x556710u;
    // 0x556714: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x555D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x555D88u, 0x556710u, 0x556718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x556718u;
label_556718:
    // 0x556718: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x556718u;
    {
        const bool branch_taken_0x556718 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55671Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x556718u;
        // 0x55671c: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x556718) {
            ctx->pc = 0x556764u;
            goto label_556764;
        }
    }
    ctx->pc = 0x556720u;
label_556720:
    // 0x556720: 0xc1557ce  jal         func_555F38
    ctx->pc = 0x556720u;
    SET_GPR_U32(ctx, 31, 0x556728u);
    ctx->pc = 0x556724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x556720u;
    // 0x556724: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x555F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x555F38u, 0x556720u, 0x556728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x556728u;
label_556728:
    // 0x556728: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x556728u;
    {
        const bool branch_taken_0x556728 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55672Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x556728u;
        // 0x55672c: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x556728) {
            ctx->pc = 0x556764u;
            goto label_556764;
        }
    }
    ctx->pc = 0x556730u;
label_556730:
    // 0x556730: 0xc15580e  jal         func_556038
    ctx->pc = 0x556730u;
    SET_GPR_U32(ctx, 31, 0x556738u);
    ctx->pc = 0x556734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x556730u;
    // 0x556734: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x556038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x556038u, 0x556730u, 0x556738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x556738u;
label_556738:
    // 0x556738: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x556738u;
    {
        const bool branch_taken_0x556738 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55673Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x556738u;
        // 0x55673c: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x556738) {
            ctx->pc = 0x556764u;
            goto label_556764;
        }
    }
    ctx->pc = 0x556740u;
label_556740:
    // 0x556740: 0xc155880  jal         func_556200
    ctx->pc = 0x556740u;
    SET_GPR_U32(ctx, 31, 0x556748u);
    ctx->pc = 0x556744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x556740u;
    // 0x556744: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x556200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x556200u, 0x556740u, 0x556748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x556748u;
label_556748:
    // 0x556748: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x556748u;
    {
        const bool branch_taken_0x556748 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55674Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x556748u;
        // 0x55674c: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x556748) {
            ctx->pc = 0x556764u;
            goto label_556764;
        }
    }
    ctx->pc = 0x556750u;
label_556750:
    // 0x556750: 0xc1558f2  jal         func_5563C8
    ctx->pc = 0x556750u;
    SET_GPR_U32(ctx, 31, 0x556758u);
    ctx->pc = 0x556754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x556750u;
    // 0x556754: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5563C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5563C8u, 0x556750u, 0x556758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x556758u;
label_556758:
    // 0x556758: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x556758u;
    {
        const bool branch_taken_0x556758 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55675Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x556758u;
        // 0x55675c: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x556758) {
            ctx->pc = 0x556764u;
            goto label_556764;
        }
    }
    ctx->pc = 0x556760u;
label_556760:
    // 0x556760: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x556760u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_556764:
    // 0x556764: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x556764u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_556768:
    // 0x556768: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x556768u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55676c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x55676cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x556770: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x556770u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x556774: 0x3e00008  jr          $ra
    ctx->pc = 0x556774u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x556778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x556774u;
        // 0x556778: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x556774u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55677Cu;
    // 0x55677c: 0x0  nop
    ctx->pc = 0x55677cu;
    // NOP
}
