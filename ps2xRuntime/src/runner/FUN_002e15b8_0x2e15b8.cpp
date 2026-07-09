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

// Function: FUN_002e15b8
// Address: 0x2e15b8 - 0x2e16f0
void FUN_002e15b8_0x2e15b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002e15b8_0x2e15b8");
#endif

    switch (ctx->pc) {
        case 0x2e15b8u: goto label_2e15b8;
        case 0x2e15bcu: goto label_2e15bc;
        case 0x2e15c0u: goto label_2e15c0;
        case 0x2e15c4u: goto label_2e15c4;
        case 0x2e15c8u: goto label_2e15c8;
        case 0x2e15ccu: goto label_2e15cc;
        case 0x2e15d0u: goto label_2e15d0;
        case 0x2e15d4u: goto label_2e15d4;
        case 0x2e15d8u: goto label_2e15d8;
        case 0x2e15dcu: goto label_2e15dc;
        case 0x2e15e0u: goto label_2e15e0;
        case 0x2e15e4u: goto label_2e15e4;
        case 0x2e15e8u: goto label_2e15e8;
        case 0x2e15ecu: goto label_2e15ec;
        case 0x2e15f0u: goto label_2e15f0;
        case 0x2e15f4u: goto label_2e15f4;
        case 0x2e15f8u: goto label_2e15f8;
        case 0x2e15fcu: goto label_2e15fc;
        case 0x2e1600u: goto label_2e1600;
        case 0x2e1604u: goto label_2e1604;
        case 0x2e1608u: goto label_2e1608;
        case 0x2e160cu: goto label_2e160c;
        case 0x2e1610u: goto label_2e1610;
        case 0x2e1614u: goto label_2e1614;
        case 0x2e1618u: goto label_2e1618;
        case 0x2e161cu: goto label_2e161c;
        case 0x2e1620u: goto label_2e1620;
        case 0x2e1624u: goto label_2e1624;
        case 0x2e1628u: goto label_2e1628;
        case 0x2e162cu: goto label_2e162c;
        case 0x2e1630u: goto label_2e1630;
        case 0x2e1634u: goto label_2e1634;
        case 0x2e1638u: goto label_2e1638;
        case 0x2e163cu: goto label_2e163c;
        case 0x2e1640u: goto label_2e1640;
        case 0x2e1644u: goto label_2e1644;
        case 0x2e1648u: goto label_2e1648;
        case 0x2e164cu: goto label_2e164c;
        case 0x2e1650u: goto label_2e1650;
        case 0x2e1654u: goto label_2e1654;
        case 0x2e1658u: goto label_2e1658;
        case 0x2e165cu: goto label_2e165c;
        case 0x2e1660u: goto label_2e1660;
        case 0x2e1664u: goto label_2e1664;
        case 0x2e1668u: goto label_2e1668;
        case 0x2e166cu: goto label_2e166c;
        case 0x2e1670u: goto label_2e1670;
        case 0x2e1674u: goto label_2e1674;
        case 0x2e1678u: goto label_2e1678;
        case 0x2e167cu: goto label_2e167c;
        case 0x2e1680u: goto label_2e1680;
        case 0x2e1684u: goto label_2e1684;
        case 0x2e1688u: goto label_2e1688;
        case 0x2e168cu: goto label_2e168c;
        case 0x2e1690u: goto label_2e1690;
        case 0x2e1694u: goto label_2e1694;
        case 0x2e1698u: goto label_2e1698;
        case 0x2e169cu: goto label_2e169c;
        case 0x2e16a0u: goto label_2e16a0;
        case 0x2e16a4u: goto label_2e16a4;
        case 0x2e16a8u: goto label_2e16a8;
        case 0x2e16acu: goto label_2e16ac;
        case 0x2e16b0u: goto label_2e16b0;
        case 0x2e16b4u: goto label_2e16b4;
        case 0x2e16b8u: goto label_2e16b8;
        case 0x2e16bcu: goto label_2e16bc;
        case 0x2e16c0u: goto label_2e16c0;
        case 0x2e16c4u: goto label_2e16c4;
        case 0x2e16c8u: goto label_2e16c8;
        case 0x2e16ccu: goto label_2e16cc;
        case 0x2e16d0u: goto label_2e16d0;
        case 0x2e16d4u: goto label_2e16d4;
        case 0x2e16d8u: goto label_2e16d8;
        case 0x2e16dcu: goto label_2e16dc;
        case 0x2e16e0u: goto label_2e16e0;
        case 0x2e16e4u: goto label_2e16e4;
        case 0x2e16e8u: goto label_2e16e8;
        case 0x2e16ecu: goto label_2e16ec;
        default: break;
    }

    ctx->pc = 0x2e15b8u;

label_2e15b8:
    // 0x2e15b8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2e15b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_2e15bc:
    // 0x2e15bc: 0x3c060089  lui         $a2, 0x89
    ctx->pc = 0x2e15bcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
label_2e15c0:
    // 0x2e15c0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2e15c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_2e15c4:
    // 0x2e15c4: 0x24c72cc8  addiu       $a3, $a2, 0x2CC8
    ctx->pc = 0x2e15c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 11464));
label_2e15c8:
    // 0x2e15c8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2e15c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_2e15cc:
    // 0x2e15cc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2e15ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2e15d0:
    // 0x2e15d0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2e15d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_2e15d4:
    // 0x2e15d4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2e15d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2e15d8:
    // 0x2e15d8: 0x94c22cc8  lhu         $v0, 0x2CC8($a2)
    ctx->pc = 0x2e15d8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 11464)));
label_2e15dc:
    // 0x2e15dc: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2e15dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e15e0:
    // 0x2e15e0: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x2e15e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e15e4:
    // 0x2e15e4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2e15e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2e15e8:
    // 0x2e15e8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2e15e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e15ec:
    // 0x2e15ec: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2e15ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2e15f0:
    // 0x2e15f0: 0x8c64fffc  lw          $a0, -0x4($v1)
    ctx->pc = 0x2e15f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_2e15f4:
    // 0x2e15f4: 0xa4c22cc8  sh          $v0, 0x2CC8($a2)
    ctx->pc = 0x2e15f4u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 2));
label_2e15f8:
    // 0x2e15f8: 0xc0c5c68  jal         func_3171A0
label_2e15fc:
    if (ctx->pc == 0x2E15FCu) {
        ctx->pc = 0x2E15FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E15F8u;
        // 0x2e15fc: 0xafa70000  sw          $a3, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1600u;
        goto label_2e1600;
    }
    ctx->pc = 0x2E15F8u;
    SET_GPR_U32(ctx, 31, 0x2E1600u);
    ctx->pc = 0x2E15FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E15F8u;
    // 0x2e15fc: 0xafa70000  sw          $a3, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x2E15F8u, 0x2E1600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1600u;
label_2e1600:
    // 0x2e1600: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x2e1600u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_2e1604:
    // 0x2e1604: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x2e1604u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_2e1608:
    // 0x2e1608: 0xc0c81fc  jal         func_3207F0
label_2e160c:
    if (ctx->pc == 0x2E160Cu) {
        ctx->pc = 0x2E160Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1608u;
        // 0x2e160c: 0x24a58240  addiu       $a1, $a1, -0x7DC0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935104));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1610u;
        goto label_2e1610;
    }
    ctx->pc = 0x2E1608u;
    SET_GPR_U32(ctx, 31, 0x2E1610u);
    ctx->pc = 0x2E160Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E1608u;
    // 0x2e160c: 0x24a58240  addiu       $a1, $a1, -0x7DC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3207F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3207F0u, 0x2E1608u, 0x2E1610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1610u;
label_2e1610:
    // 0x2e1610: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x2e1610u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_2e1614:
    // 0x2e1614: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2e1614u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2e1618:
    // 0x2e1618: 0xc0c7ba0  jal         func_31EE80
label_2e161c:
    if (ctx->pc == 0x2E161Cu) {
        ctx->pc = 0x2E161Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1618u;
        // 0x2e161c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1620u;
        goto label_2e1620;
    }
    ctx->pc = 0x2E1618u;
    SET_GPR_U32(ctx, 31, 0x2E1620u);
    ctx->pc = 0x2E161Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E1618u;
    // 0x2e161c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31EE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31EE80u, 0x2E1618u, 0x2E1620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1620u;
label_2e1620:
    // 0x2e1620: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x2e1620u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_2e1624:
    // 0x2e1624: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e1624u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2e1628:
    // 0x2e1628: 0xc0c7bda  jal         func_31EF68
label_2e162c:
    if (ctx->pc == 0x2E162Cu) {
        ctx->pc = 0x2E162Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1628u;
        // 0x2e162c: 0x24a58250  addiu       $a1, $a1, -0x7DB0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935120));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1630u;
        goto label_2e1630;
    }
    ctx->pc = 0x2E1628u;
    SET_GPR_U32(ctx, 31, 0x2E1630u);
    ctx->pc = 0x2E162Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E1628u;
    // 0x2e162c: 0x24a58250  addiu       $a1, $a1, -0x7DB0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31EF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31EF68u, 0x2E1628u, 0x2E1630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1630u;
label_2e1630:
    // 0x2e1630: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2e1630u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2e1634:
    // 0x2e1634: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x2e1634u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2e1638:
    // 0x2e1638: 0x8c43306c  lw          $v1, 0x306C($v0)
    ctx->pc = 0x2e1638u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12396)));
label_2e163c:
    // 0x2e163c: 0x3c040018  lui         $a0, 0x18
    ctx->pc = 0x2e163cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24 << 16));
label_2e1640:
    // 0x2e1640: 0x24848258  addiu       $a0, $a0, -0x7DA8
    ctx->pc = 0x2e1640u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935128));
label_2e1644:
    // 0x2e1644: 0x60f809  jalr        $v1
label_2e1648:
    if (ctx->pc == 0x2E1648u) {
        ctx->pc = 0x2E1648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1644u;
        // 0x2e1648: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E164Cu;
        goto label_2e164c;
    }
    ctx->pc = 0x2E1644u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2E164Cu);
        ctx->pc = 0x2E1648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1644u;
        // 0x2e1648: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E1644u, 0x2E164Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E164Cu;
label_2e164c:
    // 0x2e164c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e164cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e1650:
    // 0x2e1650: 0x1840000c  blez        $v0, . + 4 + (0xC << 2)
label_2e1654:
    if (ctx->pc == 0x2E1654u) {
        ctx->pc = 0x2E1654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1650u;
        // 0x2e1654: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1658u;
        goto label_2e1658;
    }
    ctx->pc = 0x2E1650u;
    {
        const bool branch_taken_0x2e1650 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2E1654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1650u;
        // 0x2e1654: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e1650) {
            ctx->pc = 0x2E1684u;
            goto label_2e1684;
        }
    }
    ctx->pc = 0x2E1658u;
label_2e1658:
    // 0x2e1658: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2e1658u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e165c:
    // 0x2e165c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e165cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e1660:
    // 0x2e1660: 0x8c46fffc  lw          $a2, -0x4($v0)
    ctx->pc = 0x2e1660u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2e1664:
    // 0x2e1664: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2e1664u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e1668:
    // 0x2e1668: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2e1668u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2e166c:
    // 0x2e166c: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2e166cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2e1670:
    // 0x2e1670: 0xa0f809  jalr        $a1
label_2e1674:
    if (ctx->pc == 0x2E1674u) {
        ctx->pc = 0x2E1674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1670u;
        // 0x2e1674: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1678u;
        goto label_2e1678;
    }
    ctx->pc = 0x2E1670u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E1678u);
        ctx->pc = 0x2E1674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1670u;
        // 0x2e1674: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E1670u, 0x2E1678u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E1678u;
label_2e1678:
    // 0x2e1678: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e1678u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e167c:
    // 0x2e167c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e167cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e1680:
    // 0x2e1680: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x2e1680u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_2e1684:
    // 0x2e1684: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2e1684u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2e1688:
    // 0x2e1688: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2e1688u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2e168c:
    // 0x2e168c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e168cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e1690:
    // 0x2e1690: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e1690u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e1694:
    // 0x2e1694: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2e1698:
    if (ctx->pc == 0x2E1698u) {
        ctx->pc = 0x2E1698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1694u;
        // 0x2e1698: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E169Cu;
        goto label_2e169c;
    }
    ctx->pc = 0x2E1694u;
    {
        const bool branch_taken_0x2e1694 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E1698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1694u;
        // 0x2e1698: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e1694) {
            ctx->pc = 0x2E16B0u;
            goto label_2e16b0;
        }
    }
    ctx->pc = 0x2E169Cu;
label_2e169c:
    // 0x2e169c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e169cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e16a0:
    // 0x2e16a0: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2e16a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2e16a4:
    // 0x2e16a4: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2e16a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2e16a8:
    // 0x2e16a8: 0xa0f809  jalr        $a1
label_2e16ac:
    if (ctx->pc == 0x2E16ACu) {
        ctx->pc = 0x2E16B0u;
        goto label_2e16b0;
    }
    ctx->pc = 0x2E16A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E16B0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E16A8u, 0x2E16B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E16B0u;
label_2e16b0:
    // 0x2e16b0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2e16b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2e16b4:
    // 0x2e16b4: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2e16b4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2e16b8:
    // 0x2e16b8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e16b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e16bc:
    // 0x2e16bc: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e16bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e16c0:
    // 0x2e16c0: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2e16c4:
    if (ctx->pc == 0x2E16C4u) {
        ctx->pc = 0x2E16C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E16C0u;
        // 0x2e16c4: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E16C8u;
        goto label_2e16c8;
    }
    ctx->pc = 0x2E16C0u;
    {
        const bool branch_taken_0x2e16c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E16C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E16C0u;
        // 0x2e16c4: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e16c0) {
            ctx->pc = 0x2E16DCu;
            goto label_2e16dc;
        }
    }
    ctx->pc = 0x2E16C8u;
label_2e16c8:
    // 0x2e16c8: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e16c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e16cc:
    // 0x2e16cc: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2e16ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2e16d0:
    // 0x2e16d0: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2e16d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2e16d4:
    // 0x2e16d4: 0xa0f809  jalr        $a1
label_2e16d8:
    if (ctx->pc == 0x2E16D8u) {
        ctx->pc = 0x2E16DCu;
        goto label_2e16dc;
    }
    ctx->pc = 0x2E16D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E16DCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E16D4u, 0x2E16DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E16DCu;
label_2e16dc:
    // 0x2e16dc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2e16dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2e16e0:
    // 0x2e16e0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2e16e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2e16e4:
    // 0x2e16e4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2e16e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2e16e8:
    // 0x2e16e8: 0x3e00008  jr          $ra
label_2e16ec:
    if (ctx->pc == 0x2E16ECu) {
        ctx->pc = 0x2E16ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E16E8u;
        // 0x2e16ec: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E16F0u;
        goto label_fallthrough_0x2e16e8;
    }
    ctx->pc = 0x2E16E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E16ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E16E8u;
        // 0x2e16ec: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E16E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2e16e8:
    ctx->pc = 0x2E16F0u;
}
