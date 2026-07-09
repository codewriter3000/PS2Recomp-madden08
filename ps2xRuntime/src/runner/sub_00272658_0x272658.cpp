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

// Function: sub_00272658
// Address: 0x272658 - 0x2727f8
void sub_00272658_0x272658(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00272658_0x272658");
#endif

    switch (ctx->pc) {
        case 0x2726d8u: goto label_2726d8;
        default: break;
    }

    ctx->pc = 0x272658u;

    // 0x272658: 0x8f82efc0  lw          $v0, -0x1040($gp)
    ctx->pc = 0x272658u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963136)));
    // 0x27265c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x27265cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x272660: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x272660u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x272664: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x272664u;
    {
        const bool branch_taken_0x272664 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x272668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272664u;
        // 0x272668: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272664) {
            ctx->pc = 0x2726F4u;
            goto label_2726f4;
        }
    }
    ctx->pc = 0x27266Cu;
    // 0x27266c: 0x8f83efd4  lw          $v1, -0x102C($gp)
    ctx->pc = 0x27266cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963156)));
    // 0x272670: 0x28620007  slti        $v0, $v1, 0x7
    ctx->pc = 0x272670u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x272674: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x272674u;
    {
        const bool branch_taken_0x272674 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x272678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272674u;
        // 0x272678: 0x28620005  slti        $v0, $v1, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x272674) {
            ctx->pc = 0x272694u;
            goto label_272694;
        }
    }
    ctx->pc = 0x27267Cu;
    // 0x27267c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x27267Cu;
    {
        const bool branch_taken_0x27267c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x272680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27267Cu;
        // 0x272680: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27267c) {
            ctx->pc = 0x2726A8u;
            goto label_2726a8;
        }
    }
    ctx->pc = 0x272684u;
    // 0x272684: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x272684u;
    {
        const bool branch_taken_0x272684 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x272688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272684u;
        // 0x272688: 0x3c060088  lui         $a2, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272684) {
            ctx->pc = 0x2726ACu;
            goto label_2726ac;
        }
    }
    ctx->pc = 0x27268Cu;
    // 0x27268c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x27268Cu;
    {
        const bool branch_taken_0x27268c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x27268c) {
            ctx->pc = 0x2726E0u;
            goto label_2726e0;
        }
    }
    ctx->pc = 0x272694u;
label_272694:
    // 0x272694: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x272694u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x272698: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x272698u;
    {
        const bool branch_taken_0x272698 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27269Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272698u;
        // 0x27269c: 0x3c060088  lui         $a2, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272698) {
            ctx->pc = 0x2726BCu;
            goto label_2726bc;
        }
    }
    ctx->pc = 0x2726A0u;
    // 0x2726a0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2726A0u;
    {
        const bool branch_taken_0x2726a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2726a0) {
            ctx->pc = 0x2726E0u;
            goto label_2726e0;
        }
    }
    ctx->pc = 0x2726A8u;
label_2726a8:
    // 0x2726a8: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x2726a8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
label_2726ac:
    // 0x2726ac: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x2726acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x2726b0: 0x24c655c0  addiu       $a2, $a2, 0x55C0
    ctx->pc = 0x2726b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 21952));
    // 0x2726b4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2726B4u;
    {
        const bool branch_taken_0x2726b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2726B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2726B4u;
        // 0x2726b8: 0x24a5e5b0  addiu       $a1, $a1, -0x1A50 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960560));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2726b4) {
            ctx->pc = 0x2726C8u;
            goto label_2726c8;
        }
    }
    ctx->pc = 0x2726BCu;
label_2726bc:
    // 0x2726bc: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x2726bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x2726c0: 0x24c655d0  addiu       $a2, $a2, 0x55D0
    ctx->pc = 0x2726c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 21968));
    // 0x2726c4: 0x24a5d800  addiu       $a1, $a1, -0x2800
    ctx->pc = 0x2726c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957056));
label_2726c8:
    // 0x2726c8: 0xa4c40004  sh          $a0, 0x4($a2)
    ctx->pc = 0x2726c8u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x2726cc: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x2726ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2726d0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2726D0u;
    SET_GPR_U32(ctx, 31, 0x2726D8u);
    ctx->pc = 0x2726D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2726D0u;
    // 0x2726d4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2726D0u, 0x2726D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2726D8u;
label_2726d8:
    // 0x2726d8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2726D8u;
    {
        const bool branch_taken_0x2726d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2726DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2726D8u;
        // 0x2726dc: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2726d8) {
            ctx->pc = 0x2726FCu;
            goto label_2726fc;
        }
    }
    ctx->pc = 0x2726E0u;
label_2726e0:
    // 0x2726e0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2726e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2726e4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2726e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2726e8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2726e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x2726ec: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2726ECu;
    {
        const bool branch_taken_0x2726ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2726F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2726ECu;
        // 0x2726f0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2726ec) {
            ctx->pc = 0x2726FCu;
            goto label_2726fc;
        }
    }
    ctx->pc = 0x2726F4u;
label_2726f4:
    // 0x2726f4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2726f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2726f8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2726f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2726fc:
    // 0x2726fc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2726fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x272700: 0x3e00008  jr          $ra
    ctx->pc = 0x272700u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x272704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272700u;
        // 0x272704: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x272700u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x272708u;
    // 0x272708: 0x3e00008  jr          $ra
    ctx->pc = 0x272708u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27270Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272708u;
        // 0x27270c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x272708u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x272710u;
    // 0x272710: 0x8f84efd4  lw          $a0, -0x102C($gp)
    ctx->pc = 0x272710u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963156)));
    // 0x272714: 0x28820007  slti        $v0, $a0, 0x7
    ctx->pc = 0x272714u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x272718: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x272718u;
    {
        const bool branch_taken_0x272718 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x27271Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272718u;
        // 0x27271c: 0x28820005  slti        $v0, $a0, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x272718) {
            ctx->pc = 0x272738u;
            goto label_272738;
        }
    }
    ctx->pc = 0x272720u;
    // 0x272720: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x272720u;
    {
        const bool branch_taken_0x272720 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x272724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272720u;
        // 0x272724: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272720) {
            ctx->pc = 0x27274Cu;
            goto label_27274c;
        }
    }
    ctx->pc = 0x272728u;
    // 0x272728: 0x10820008  beq         $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x272728u;
    {
        const bool branch_taken_0x272728 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x27272Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272728u;
        // 0x27272c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272728) {
            ctx->pc = 0x27274Cu;
            goto label_27274c;
        }
    }
    ctx->pc = 0x272730u;
    // 0x272730: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x272730u;
    {
        const bool branch_taken_0x272730 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x272730) {
            ctx->pc = 0x2727F0u;
            goto label_2727f0;
        }
    }
    ctx->pc = 0x272738u;
label_272738:
    // 0x272738: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x272738u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x27273c: 0x10820015  beq         $a0, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x27273Cu;
    {
        const bool branch_taken_0x27273c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x272740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27273Cu;
        // 0x272740: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27273c) {
            ctx->pc = 0x272794u;
            goto label_272794;
        }
    }
    ctx->pc = 0x272744u;
    // 0x272744: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x272744u;
    {
        const bool branch_taken_0x272744 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x272744) {
            ctx->pc = 0x2727F0u;
            goto label_2727f0;
        }
    }
    ctx->pc = 0x27274Cu;
label_27274c:
    // 0x27274c: 0x24c3ffff  addiu       $v1, $a2, -0x1
    ctx->pc = 0x27274cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x272750: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x272750u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x272754: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x272754u;
    {
        const bool branch_taken_0x272754 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x272758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272754u;
        // 0x272758: 0x3c020016  lui         $v0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272754) {
            ctx->pc = 0x2727ECu;
            goto label_2727ec;
        }
    }
    ctx->pc = 0x27275Cu;
    // 0x27275c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x27275cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x272760: 0x2442e5e0  addiu       $v0, $v0, -0x1A20
    ctx->pc = 0x272760u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960608));
    // 0x272764: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x272764u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x272768: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x272768u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x27276c: 0x800008  jr          $a0
    ctx->pc = 0x27276Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x272774u: goto label_272774;
            case 0x27277Cu: goto label_27277c;
            case 0x272784u: goto label_272784;
            case 0x27278Cu: goto label_27278c;
            case 0x2727BCu: goto label_2727bc;
            case 0x2727E4u: goto label_2727e4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27276Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x272774u;
label_272774:
    // 0x272774: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x272774u;
    {
        const bool branch_taken_0x272774 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x272778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272774u;
        // 0x272778: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272774) {
            ctx->pc = 0x2727E8u;
            goto label_2727e8;
        }
    }
    ctx->pc = 0x27277Cu;
label_27277c:
    // 0x27277c: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x27277Cu;
    {
        const bool branch_taken_0x27277c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x272780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27277Cu;
        // 0x272780: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27277c) {
            ctx->pc = 0x2727E8u;
            goto label_2727e8;
        }
    }
    ctx->pc = 0x272784u;
label_272784:
    // 0x272784: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x272784u;
    {
        const bool branch_taken_0x272784 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x272788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272784u;
        // 0x272788: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272784) {
            ctx->pc = 0x2727E8u;
            goto label_2727e8;
        }
    }
    ctx->pc = 0x27278Cu;
label_27278c:
    // 0x27278c: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x27278Cu;
    {
        const bool branch_taken_0x27278c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x272790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27278Cu;
        // 0x272790: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27278c) {
            ctx->pc = 0x2727E8u;
            goto label_2727e8;
        }
    }
    ctx->pc = 0x272794u;
label_272794:
    // 0x272794: 0x24c3ffff  addiu       $v1, $a2, -0x1
    ctx->pc = 0x272794u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x272798: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x272798u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x27279c: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x27279Cu;
    {
        const bool branch_taken_0x27279c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2727A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27279Cu;
        // 0x2727a0: 0x3c020016  lui         $v0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27279c) {
            ctx->pc = 0x2727ECu;
            goto label_2727ec;
        }
    }
    ctx->pc = 0x2727A4u;
    // 0x2727a4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2727a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2727a8: 0x2442e600  addiu       $v0, $v0, -0x1A00
    ctx->pc = 0x2727a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960640));
    // 0x2727ac: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2727acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2727b0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2727b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2727b4: 0x800008  jr          $a0
    ctx->pc = 0x2727B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2727BCu: goto label_2727bc;
            case 0x2727C4u: goto label_2727c4;
            case 0x2727CCu: goto label_2727cc;
            case 0x2727D4u: goto label_2727d4;
            case 0x2727DCu: goto label_2727dc;
            case 0x2727E4u: goto label_2727e4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2727B4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2727BCu;
label_2727bc:
    // 0x2727bc: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2727BCu;
    {
        const bool branch_taken_0x2727bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2727C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2727BCu;
        // 0x2727c0: 0xaf80efcc  sw          $zero, -0x1034($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294963148), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2727bc) {
            ctx->pc = 0x2727ECu;
            goto label_2727ec;
        }
    }
    ctx->pc = 0x2727C4u;
label_2727c4:
    // 0x2727c4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2727C4u;
    {
        const bool branch_taken_0x2727c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2727C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2727C4u;
        // 0x2727c8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2727c4) {
            ctx->pc = 0x2727E8u;
            goto label_2727e8;
        }
    }
    ctx->pc = 0x2727CCu;
label_2727cc:
    // 0x2727cc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2727CCu;
    {
        const bool branch_taken_0x2727cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2727D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2727CCu;
        // 0x2727d0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2727cc) {
            ctx->pc = 0x2727E8u;
            goto label_2727e8;
        }
    }
    ctx->pc = 0x2727D4u;
label_2727d4:
    // 0x2727d4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2727D4u;
    {
        const bool branch_taken_0x2727d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2727D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2727D4u;
        // 0x2727d8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2727d4) {
            ctx->pc = 0x2727E8u;
            goto label_2727e8;
        }
    }
    ctx->pc = 0x2727DCu;
label_2727dc:
    // 0x2727dc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2727DCu;
    {
        const bool branch_taken_0x2727dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2727E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2727DCu;
        // 0x2727e0: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2727dc) {
            ctx->pc = 0x2727E8u;
            goto label_2727e8;
        }
    }
    ctx->pc = 0x2727E4u;
label_2727e4:
    // 0x2727e4: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x2727e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_2727e8:
    // 0x2727e8: 0xaf82efcc  sw          $v0, -0x1034($gp)
    ctx->pc = 0x2727e8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294963148), GPR_U32(ctx, 2));
label_2727ec:
    // 0x2727ec: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2727ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2727f0:
    // 0x2727f0: 0x3e00008  jr          $ra
    ctx->pc = 0x2727F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2727F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2727F8u;
}
