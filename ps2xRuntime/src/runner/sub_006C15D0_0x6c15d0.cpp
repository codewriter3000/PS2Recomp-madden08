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

// Function: sub_006C15D0
// Address: 0x6c15d0 - 0x6c1718
void sub_006C15D0_0x6c15d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C15D0_0x6c15d0");
#endif

    switch (ctx->pc) {
        case 0x6c161cu: goto label_6c161c;
        case 0x6c162cu: goto label_6c162c;
        case 0x6c167cu: goto label_6c167c;
        case 0x6c168cu: goto label_6c168c;
        case 0x6c16a0u: goto label_6c16a0;
        case 0x6c16bcu: goto label_6c16bc;
        case 0x6c16ccu: goto label_6c16cc;
        case 0x6c16dcu: goto label_6c16dc;
        case 0x6c16ecu: goto label_6c16ec;
        default: break;
    }

    ctx->pc = 0x6c15d0u;

    // 0x6c15d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6c15d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6c15d4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6c15d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6c15d8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6c15d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6c15dc: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x6c15dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6c15e0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6c15e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6c15e4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6c15e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c15e8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6c15e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6c15ec: 0x2c620008  sltiu       $v0, $v1, 0x8
    ctx->pc = 0x6c15ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x6c15f0: 0x10400040  beqz        $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x6C15F0u;
    {
        const bool branch_taken_0x6c15f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C15F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C15F0u;
        // 0x6c15f4: 0xe0882d  daddu       $s1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c15f0) {
            ctx->pc = 0x6C16F4u;
            goto label_6c16f4;
        }
    }
    ctx->pc = 0x6C15F8u;
    // 0x6c15f8: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6c15f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6c15fc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6c15fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6c1600: 0x24425d80  addiu       $v0, $v0, 0x5D80
    ctx->pc = 0x6c1600u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23936));
    // 0x6c1604: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6c1604u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6c1608: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6c1608u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6c160c: 0x800008  jr          $a0
    ctx->pc = 0x6C160Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6C1614u: goto label_6c1614;
            case 0x6C1624u: goto label_6c1624;
            case 0x6C1634u: goto label_6c1634;
            case 0x6C1684u: goto label_6c1684;
            case 0x6C1694u: goto label_6c1694;
            case 0x6C16A8u: goto label_6c16a8;
            case 0x6C16C4u: goto label_6c16c4;
            case 0x6C16D4u: goto label_6c16d4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C160Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6C1614u;
label_6c1614:
    // 0x6c1614: 0xc1b0498  jal         func_6C1260
    ctx->pc = 0x6C1614u;
    SET_GPR_U32(ctx, 31, 0x6C161Cu);
    ctx->pc = 0x6C1260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C1260u, 0x6C1614u, 0x6C161Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C161Cu;
label_6c161c:
    // 0x6c161c: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x6C161Cu;
    {
        const bool branch_taken_0x6c161c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C1620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C161Cu;
        // 0x6c1620: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c161c) {
            ctx->pc = 0x6C16FCu;
            goto label_6c16fc;
        }
    }
    ctx->pc = 0x6C1624u;
label_6c1624:
    // 0x6c1624: 0xc1b04a4  jal         func_6C1290
    ctx->pc = 0x6C1624u;
    SET_GPR_U32(ctx, 31, 0x6C162Cu);
    ctx->pc = 0x6C1290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C1290u, 0x6C1624u, 0x6C162Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C162Cu;
label_6c162c:
    // 0x6c162c: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x6C162Cu;
    {
        const bool branch_taken_0x6c162c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C1630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C162Cu;
        // 0x6c1630: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c162c) {
            ctx->pc = 0x6C1700u;
            goto label_6c1700;
        }
    }
    ctx->pc = 0x6C1634u;
label_6c1634:
    // 0x6c1634: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x6c1634u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x6c1638: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x6c1638u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x6c163c: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x6c163cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x6c1640: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x6c1640u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6c1644: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x6c1644u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x6c1648: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x6c1648u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x6c164c: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x6c164cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x6c1650: 0x8e0c0008  lw          $t4, 0x8($s0)
    ctx->pc = 0x6c1650u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x6c1654: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x6c1654u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x6c1658: 0x8c880008  lw          $t0, 0x8($a0)
    ctx->pc = 0x6c1658u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x6c165c: 0x8ca90004  lw          $t1, 0x4($a1)
    ctx->pc = 0x6c165cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x6c1660: 0x8ca40008  lw          $a0, 0x8($a1)
    ctx->pc = 0x6c1660u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x6c1664: 0x8cca0004  lw          $t2, 0x4($a2)
    ctx->pc = 0x6c1664u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x6c1668: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x6c1668u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x6c166c: 0x8c670008  lw          $a3, 0x8($v1)
    ctx->pc = 0x6c166cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x6c1670: 0x8d8b0004  lw          $t3, 0x4($t4)
    ctx->pc = 0x6c1670u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x6c1674: 0xc1b04ae  jal         func_6C12B8
    ctx->pc = 0x6C1674u;
    SET_GPR_U32(ctx, 31, 0x6C167Cu);
    ctx->pc = 0x6C1678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C1674u;
    // 0x6c1678: 0x8d860008  lw          $a2, 0x8($t4) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C12B8u, 0x6C1674u, 0x6C167Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C167Cu;
label_6c167c:
    // 0x6c167c: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x6C167Cu;
    {
        const bool branch_taken_0x6c167c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C1680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C167Cu;
        // 0x6c1680: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c167c) {
            ctx->pc = 0x6C1700u;
            goto label_6c1700;
        }
    }
    ctx->pc = 0x6C1684u;
label_6c1684:
    // 0x6c1684: 0xc1b0502  jal         func_6C1408
    ctx->pc = 0x6C1684u;
    SET_GPR_U32(ctx, 31, 0x6C168Cu);
    ctx->pc = 0x6C1408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C1408u, 0x6C1684u, 0x6C168Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C168Cu;
label_6c168c:
    // 0x6c168c: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x6C168Cu;
    {
        const bool branch_taken_0x6c168c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C1690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C168Cu;
        // 0x6c1690: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c168c) {
            ctx->pc = 0x6C16FCu;
            goto label_6c16fc;
        }
    }
    ctx->pc = 0x6C1694u;
label_6c1694:
    // 0x6c1694: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x6c1694u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x6c1698: 0xc1b0516  jal         func_6C1458
    ctx->pc = 0x6C1698u;
    SET_GPR_U32(ctx, 31, 0x6C16A0u);
    ctx->pc = 0x6C169Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C1698u;
    // 0x6c169c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C1458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C1458u, 0x6C1698u, 0x6C16A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C16A0u;
label_6c16a0:
    // 0x6c16a0: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x6C16A0u;
    {
        const bool branch_taken_0x6c16a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C16A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C16A0u;
        // 0x6c16a4: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c16a0) {
            ctx->pc = 0x6C16FCu;
            goto label_6c16fc;
        }
    }
    ctx->pc = 0x6C16A8u;
label_6c16a8:
    // 0x6c16a8: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x6c16a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x6c16ac: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x6c16acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6c16b0: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x6c16b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6c16b4: 0xc1b0544  jal         func_6C1510
    ctx->pc = 0x6C16B4u;
    SET_GPR_U32(ctx, 31, 0x6C16BCu);
    ctx->pc = 0x6C16B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C16B4u;
    // 0x6c16b8: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C1510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C1510u, 0x6C16B4u, 0x6C16BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C16BCu;
label_6c16bc:
    // 0x6c16bc: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x6C16BCu;
    {
        const bool branch_taken_0x6c16bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C16C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C16BCu;
        // 0x6c16c0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c16bc) {
            ctx->pc = 0x6C1700u;
            goto label_6c1700;
        }
    }
    ctx->pc = 0x6C16C4u;
label_6c16c4:
    // 0x6c16c4: 0xc1b056a  jal         func_6C15A8
    ctx->pc = 0x6C16C4u;
    SET_GPR_U32(ctx, 31, 0x6C16CCu);
    ctx->pc = 0x6C15A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C15A8u, 0x6C16C4u, 0x6C16CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C16CCu;
label_6c16cc:
    // 0x6c16cc: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x6C16CCu;
    {
        const bool branch_taken_0x6c16cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C16D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C16CCu;
        // 0x6c16d0: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c16cc) {
            ctx->pc = 0x6C16FCu;
            goto label_6c16fc;
        }
    }
    ctx->pc = 0x6C16D4u;
label_6c16d4:
    // 0x6c16d4: 0xc1b3a88  jal         func_6CEA20
    ctx->pc = 0x6C16D4u;
    SET_GPR_U32(ctx, 31, 0x6C16DCu);
    ctx->pc = 0x6CEA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CEA20u, 0x6C16D4u, 0x6C16DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C16DCu;
label_6c16dc:
    // 0x6c16dc: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6C16DCu;
    {
        const bool branch_taken_0x6c16dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6C16E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C16DCu;
        // 0x6c16e0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c16dc) {
            ctx->pc = 0x6C1700u;
            goto label_6c1700;
        }
    }
    ctx->pc = 0x6C16E4u;
    // 0x6c16e4: 0xc1c4348  jal         func_710D20
    ctx->pc = 0x6C16E4u;
    SET_GPR_U32(ctx, 31, 0x6C16ECu);
    ctx->pc = 0x6C16E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C16E4u;
    // 0x6c16e8: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x710D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x710D20u, 0x6C16E4u, 0x6C16ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C16ECu;
label_6c16ec:
    // 0x6c16ec: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6C16ECu;
    {
        const bool branch_taken_0x6c16ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C16F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C16ECu;
        // 0x6c16f0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c16ec) {
            ctx->pc = 0x6C1700u;
            goto label_6c1700;
        }
    }
    ctx->pc = 0x6C16F4u;
label_6c16f4:
    // 0x6c16f4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6C16F4u;
    {
        const bool branch_taken_0x6c16f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C16F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C16F4u;
        // 0x6c16f8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c16f4) {
            ctx->pc = 0x6C1700u;
            goto label_6c1700;
        }
    }
    ctx->pc = 0x6C16FCu;
label_6c16fc:
    // 0x6c16fc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6c16fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6c1700:
    // 0x6c1700: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6c1700u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6c1704: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6c1704u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6c1708: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6c1708u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6c170c: 0x3e00008  jr          $ra
    ctx->pc = 0x6C170Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C1710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C170Cu;
        // 0x6c1710: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C170Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C1714u;
    // 0x6c1714: 0x0  nop
    ctx->pc = 0x6c1714u;
    // NOP
}
