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

// Function: FUN_006e1588
// Address: 0x6e1588 - 0x6e16a0
void FUN_006e1588_0x6e1588(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006e1588_0x6e1588");
#endif

    switch (ctx->pc) {
        case 0x6e15ccu: goto label_6e15cc;
        case 0x6e1634u: goto label_6e1634;
        case 0x6e1658u: goto label_6e1658;
        default: break;
    }

    ctx->pc = 0x6e1588u;

    // 0x6e1588: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x6e1588u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x6e158c: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x6e158cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x6e1590: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x6e1590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x6e1594: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x6e1594u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e1598: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x6e1598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x6e159c: 0x120882d  daddu       $s1, $t1, $zero
    ctx->pc = 0x6e159cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e15a0: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x6e15a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x6e15a4: 0x140902d  daddu       $s2, $t2, $zero
    ctx->pc = 0x6e15a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e15a8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x6e15a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x6e15ac: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x6e15acu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e15b0: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x6e15b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x6e15b4: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x6e15b4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e15b8: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x6e15b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x6e15bc: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x6e15bcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e15c0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6e15c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6e15c4: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6E15C4u;
    SET_GPR_U32(ctx, 31, 0x6E15CCu);
    ctx->pc = 0x6E15C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E15C4u;
    // 0x6e15c8: 0xe0b02d  daddu       $s6, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6E15C4u, 0x6E15CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E15CCu;
label_6e15cc:
    // 0x6e15cc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6e15ccu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e15d0: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x6e15d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x6e15d4: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x6e15d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x6e15d8: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x6E15D8u;
    {
        const bool branch_taken_0x6e15d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6E15DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E15D8u;
        // 0x6e15dc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e15d8) {
            ctx->pc = 0x6E160Cu;
            goto label_6e160c;
        }
    }
    ctx->pc = 0x6E15E0u;
    // 0x6e15e0: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x6e15e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x6e15e4: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6E15E4u;
    {
        const bool branch_taken_0x6e15e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E15E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E15E4u;
        // 0x6e15e8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e15e4) {
            ctx->pc = 0x6E160Cu;
            goto label_6e160c;
        }
    }
    ctx->pc = 0x6E15ECu;
    // 0x6e15ec: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6E15ECu;
    {
        const bool branch_taken_0x6e15ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E15F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E15ECu;
        // 0x6e15f0: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e15ec) {
            ctx->pc = 0x6E160Cu;
            goto label_6e160c;
        }
    }
    ctx->pc = 0x6E15F4u;
    // 0x6e15f4: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6E15F4u;
    {
        const bool branch_taken_0x6e15f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E15F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E15F4u;
        // 0x6e15f8: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e15f4) {
            ctx->pc = 0x6E160Cu;
            goto label_6e160c;
        }
    }
    ctx->pc = 0x6E15FCu;
    // 0x6e15fc: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6E15FCu;
    {
        const bool branch_taken_0x6e15fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E1600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E15FCu;
        // 0x6e1600: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e15fc) {
            ctx->pc = 0x6E160Cu;
            goto label_6e160c;
        }
    }
    ctx->pc = 0x6E1604u;
    // 0x6e1604: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6E1604u;
    {
        const bool branch_taken_0x6e1604 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6E1608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E1604u;
        // 0x6e1608: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e1604) {
            ctx->pc = 0x6E1614u;
            goto label_6e1614;
        }
    }
    ctx->pc = 0x6E160Cu;
label_6e160c:
    // 0x6e160c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6e160cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6e1610: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6e1610u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6e1614:
    // 0x6e1614: 0x14820012  bne         $a0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x6E1614u;
    {
        const bool branch_taken_0x6e1614 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x6E1618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E1614u;
        // 0x6e1618: 0x3c05008f  lui         $a1, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e1614) {
            ctx->pc = 0x6E1660u;
            goto label_6e1660;
        }
    }
    ctx->pc = 0x6E161Cu;
    // 0x6e161c: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x6e161cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e1620: 0x24a5c9b0  addiu       $a1, $a1, -0x3650
    ctx->pc = 0x6e1620u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953392));
    // 0x6e1624: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6e1624u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e1628: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6e1628u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e162c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6E162Cu;
    SET_GPR_U32(ctx, 31, 0x6E1634u);
    ctx->pc = 0x6E1630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E162Cu;
    // 0x6e1630: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6E162Cu, 0x6E1634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E1634u;
label_6e1634:
    // 0x6e1634: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x6e1634u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6e1638: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x6e1638u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e163c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x6e163cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e1640: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x6e1640u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e1644: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x6e1644u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e1648: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x6e1648u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e164c: 0x220502d  daddu       $t2, $s1, $zero
    ctx->pc = 0x6e164cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e1650: 0xc06830c  jal         func_1A0C30
    ctx->pc = 0x6E1650u;
    SET_GPR_U32(ctx, 31, 0x6E1658u);
    ctx->pc = 0x6E1654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E1650u;
    // 0x6e1654: 0x240582d  daddu       $t3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0C30u, 0x6E1650u, 0x6E1658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E1658u;
label_6e1658:
    // 0x6e1658: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6E1658u;
    {
        const bool branch_taken_0x6e1658 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E165Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E1658u;
        // 0x6e165c: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e1658) {
            ctx->pc = 0x6E167Cu;
            goto label_6e167c;
        }
    }
    ctx->pc = 0x6E1660u;
label_6e1660:
    // 0x6e1660: 0x56000001  bnel        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6E1660u;
    {
        const bool branch_taken_0x6e1660 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x6e1660) {
            ctx->pc = 0x6E1664u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6E1660u;
            // 0x6e1664: 0xae130000  sw          $s3, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6E1668u;
            goto label_6e1668;
        }
    }
    ctx->pc = 0x6E1668u;
label_6e1668:
    // 0x6e1668: 0x56200001  bnel        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6E1668u;
    {
        const bool branch_taken_0x6e1668 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x6e1668) {
            ctx->pc = 0x6E166Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6E1668u;
            // 0x6e166c: 0xae340000  sw          $s4, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6E1670u;
            goto label_6e1670;
        }
    }
    ctx->pc = 0x6E1670u;
label_6e1670:
    // 0x6e1670: 0x56400001  bnel        $s2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6E1670u;
    {
        const bool branch_taken_0x6e1670 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x6e1670) {
            ctx->pc = 0x6E1674u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6E1670u;
            // 0x6e1674: 0xae560000  sw          $s6, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 22));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6E1678u;
            goto label_6e1678;
        }
    }
    ctx->pc = 0x6E1678u;
label_6e1678:
    // 0x6e1678: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x6e1678u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_6e167c:
    // 0x6e167c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x6e167cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6e1680: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x6e1680u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6e1684: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x6e1684u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6e1688: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x6e1688u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6e168c: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x6e168cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6e1690: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x6e1690u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6e1694: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6e1694u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6e1698: 0x3e00008  jr          $ra
    ctx->pc = 0x6E1698u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E169Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E1698u;
        // 0x6e169c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E1698u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E16A0u;
}
