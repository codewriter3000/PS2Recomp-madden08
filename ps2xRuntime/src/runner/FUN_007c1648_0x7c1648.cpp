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

// Function: FUN_007c1648
// Address: 0x7c1648 - 0x7c1788
void FUN_007c1648_0x7c1648(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007c1648_0x7c1648");
#endif

    switch (ctx->pc) {
        case 0x7c1648u: goto label_7c1648;
        case 0x7c164cu: goto label_7c164c;
        case 0x7c1650u: goto label_7c1650;
        case 0x7c1654u: goto label_7c1654;
        case 0x7c1658u: goto label_7c1658;
        case 0x7c165cu: goto label_7c165c;
        case 0x7c1660u: goto label_7c1660;
        case 0x7c1664u: goto label_7c1664;
        case 0x7c1668u: goto label_7c1668;
        case 0x7c166cu: goto label_7c166c;
        case 0x7c1670u: goto label_7c1670;
        case 0x7c1674u: goto label_7c1674;
        case 0x7c1678u: goto label_7c1678;
        case 0x7c167cu: goto label_7c167c;
        case 0x7c1680u: goto label_7c1680;
        case 0x7c1684u: goto label_7c1684;
        case 0x7c1688u: goto label_7c1688;
        case 0x7c168cu: goto label_7c168c;
        case 0x7c1690u: goto label_7c1690;
        case 0x7c1694u: goto label_7c1694;
        case 0x7c1698u: goto label_7c1698;
        case 0x7c169cu: goto label_7c169c;
        case 0x7c16a0u: goto label_7c16a0;
        case 0x7c16a4u: goto label_7c16a4;
        case 0x7c16a8u: goto label_7c16a8;
        case 0x7c16acu: goto label_7c16ac;
        case 0x7c16b0u: goto label_7c16b0;
        case 0x7c16b4u: goto label_7c16b4;
        case 0x7c16b8u: goto label_7c16b8;
        case 0x7c16bcu: goto label_7c16bc;
        case 0x7c16c0u: goto label_7c16c0;
        case 0x7c16c4u: goto label_7c16c4;
        case 0x7c16c8u: goto label_7c16c8;
        case 0x7c16ccu: goto label_7c16cc;
        case 0x7c16d0u: goto label_7c16d0;
        case 0x7c16d4u: goto label_7c16d4;
        case 0x7c16d8u: goto label_7c16d8;
        case 0x7c16dcu: goto label_7c16dc;
        case 0x7c16e0u: goto label_7c16e0;
        case 0x7c16e4u: goto label_7c16e4;
        case 0x7c16e8u: goto label_7c16e8;
        case 0x7c16ecu: goto label_7c16ec;
        case 0x7c16f0u: goto label_7c16f0;
        case 0x7c16f4u: goto label_7c16f4;
        case 0x7c16f8u: goto label_7c16f8;
        case 0x7c16fcu: goto label_7c16fc;
        case 0x7c1700u: goto label_7c1700;
        case 0x7c1704u: goto label_7c1704;
        case 0x7c1708u: goto label_7c1708;
        case 0x7c170cu: goto label_7c170c;
        case 0x7c1710u: goto label_7c1710;
        case 0x7c1714u: goto label_7c1714;
        case 0x7c1718u: goto label_7c1718;
        case 0x7c171cu: goto label_7c171c;
        case 0x7c1720u: goto label_7c1720;
        case 0x7c1724u: goto label_7c1724;
        case 0x7c1728u: goto label_7c1728;
        case 0x7c172cu: goto label_7c172c;
        case 0x7c1730u: goto label_7c1730;
        case 0x7c1734u: goto label_7c1734;
        case 0x7c1738u: goto label_7c1738;
        case 0x7c173cu: goto label_7c173c;
        case 0x7c1740u: goto label_7c1740;
        case 0x7c1744u: goto label_7c1744;
        case 0x7c1748u: goto label_7c1748;
        case 0x7c174cu: goto label_7c174c;
        case 0x7c1750u: goto label_7c1750;
        case 0x7c1754u: goto label_7c1754;
        case 0x7c1758u: goto label_7c1758;
        case 0x7c175cu: goto label_7c175c;
        case 0x7c1760u: goto label_7c1760;
        case 0x7c1764u: goto label_7c1764;
        case 0x7c1768u: goto label_7c1768;
        case 0x7c176cu: goto label_7c176c;
        case 0x7c1770u: goto label_7c1770;
        case 0x7c1774u: goto label_7c1774;
        case 0x7c1778u: goto label_7c1778;
        case 0x7c177cu: goto label_7c177c;
        case 0x7c1780u: goto label_7c1780;
        case 0x7c1784u: goto label_7c1784;
        default: break;
    }

    ctx->pc = 0x7c1648u;

label_7c1648:
    // 0x7c1648: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x7c1648u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_7c164c:
    // 0x7c164c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x7c164cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_7c1650:
    // 0x7c1650: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x7c1650u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_7c1654:
    // 0x7c1654: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7c1654u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7c1658:
    // 0x7c1658: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x7c1658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_7c165c:
    // 0x7c165c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x7c165cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7c1660:
    // 0x7c1660: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x7c1660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_7c1664:
    // 0x7c1664: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x7c1664u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_7c1668:
    // 0x7c1668: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x7c1668u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_7c166c:
    // 0x7c166c: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x7c166cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
label_7c1670:
    // 0x7c1670: 0x1220003b  beqz        $s1, . + 4 + (0x3B << 2)
label_7c1674:
    if (ctx->pc == 0x7C1674u) {
        ctx->pc = 0x7C1674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C1670u;
        // 0x7c1674: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C1678u;
        goto label_7c1678;
    }
    ctx->pc = 0x7C1670u;
    {
        const bool branch_taken_0x7c1670 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C1674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C1670u;
        // 0x7c1674: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c1670) {
            ctx->pc = 0x7C1760u;
            goto label_7c1760;
        }
    }
    ctx->pc = 0x7C1678u;
label_7c1678:
    // 0x7c1678: 0x2416ffff  addiu       $s6, $zero, -0x1
    ctx->pc = 0x7c1678u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_7c167c:
    // 0x7c167c: 0x3c151000  lui         $s5, 0x1000
    ctx->pc = 0x7c167cu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)4096 << 16));
label_7c1680:
    // 0x7c1680: 0x3c141100  lui         $s4, 0x1100
    ctx->pc = 0x7c1680u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)4352 << 16));
label_7c1684:
    // 0x7c1684: 0x0  nop
    ctx->pc = 0x7c1684u;
    // NOP
label_7c1688:
    // 0x7c1688: 0xae200040  sw          $zero, 0x40($s1)
    ctx->pc = 0x7c1688u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 0));
label_7c168c:
    // 0x7c168c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7c168cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7c1690:
    // 0x7c1690: 0xc1f0332  jal         func_7C0CC8
label_7c1694:
    if (ctx->pc == 0x7C1694u) {
        ctx->pc = 0x7C1694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C1690u;
        // 0x7c1694: 0xae200044  sw          $zero, 0x44($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 68), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C1698u;
        goto label_7c1698;
    }
    ctx->pc = 0x7C1690u;
    SET_GPR_U32(ctx, 31, 0x7C1698u);
    ctx->pc = 0x7C1694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C1690u;
    // 0x7c1694: 0xae200044  sw          $zero, 0x44($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 68), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0CC8u, 0x7C1690u, 0x7C1698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C1698u;
label_7c1698:
    // 0x7c1698: 0xae220038  sw          $v0, 0x38($s1)
    ctx->pc = 0x7c1698u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 2));
label_7c169c:
    // 0x7c169c: 0xc1f034c  jal         func_7C0D30
label_7c16a0:
    if (ctx->pc == 0x7C16A0u) {
        ctx->pc = 0x7C16A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C169Cu;
        // 0x7c16a0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C16A4u;
        goto label_7c16a4;
    }
    ctx->pc = 0x7C169Cu;
    SET_GPR_U32(ctx, 31, 0x7C16A4u);
    ctx->pc = 0x7C16A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C169Cu;
    // 0x7c16a0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0D30u, 0x7C169Cu, 0x7C16A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C16A4u;
label_7c16a4:
    // 0x7c16a4: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x7c16a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_7c16a8:
    // 0x7c16a8: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_7c16ac:
    if (ctx->pc == 0x7C16ACu) {
        ctx->pc = 0x7C16ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C16A8u;
        // 0x7c16ac: 0xae22003c  sw          $v0, 0x3C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C16B0u;
        goto label_7c16b0;
    }
    ctx->pc = 0x7C16A8u;
    {
        const bool branch_taken_0x7c16a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C16ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C16A8u;
        // 0x7c16ac: 0xae22003c  sw          $v0, 0x3C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c16a8) {
            ctx->pc = 0x7C16B8u;
            goto label_7c16b8;
        }
    }
    ctx->pc = 0x7C16B0u;
label_7c16b0:
    // 0x7c16b0: 0x60f809  jalr        $v1
label_7c16b4:
    if (ctx->pc == 0x7C16B4u) {
        ctx->pc = 0x7C16B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C16B0u;
        // 0x7c16b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C16B8u;
        goto label_7c16b8;
    }
    ctx->pc = 0x7C16B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7C16B8u);
        ctx->pc = 0x7C16B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C16B0u;
        // 0x7c16b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C16B0u, 0x7C16B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7C16B8u;
label_7c16b8:
    // 0x7c16b8: 0xc1f0332  jal         func_7C0CC8
label_7c16bc:
    if (ctx->pc == 0x7C16BCu) {
        ctx->pc = 0x7C16BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C16B8u;
        // 0x7c16bc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C16C0u;
        goto label_7c16c0;
    }
    ctx->pc = 0x7C16B8u;
    SET_GPR_U32(ctx, 31, 0x7C16C0u);
    ctx->pc = 0x7C16BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C16B8u;
    // 0x7c16bc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0CC8u, 0x7C16B8u, 0x7C16C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C16C0u;
label_7c16c0:
    // 0x7c16c0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7c16c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7c16c4:
    // 0x7c16c4: 0xc1f034c  jal         func_7C0D30
label_7c16c8:
    if (ctx->pc == 0x7C16C8u) {
        ctx->pc = 0x7C16C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C16C4u;
        // 0x7c16c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C16CCu;
        goto label_7c16cc;
    }
    ctx->pc = 0x7C16C4u;
    SET_GPR_U32(ctx, 31, 0x7C16CCu);
    ctx->pc = 0x7C16C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C16C4u;
    // 0x7c16c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0D30u, 0x7C16C4u, 0x7C16CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C16CCu;
label_7c16cc:
    // 0x7c16cc: 0x8e25000c  lw          $a1, 0xC($s1)
    ctx->pc = 0x7c16ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_7c16d0:
    // 0x7c16d0: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
label_7c16d4:
    if (ctx->pc == 0x7C16D4u) {
        ctx->pc = 0x7C16D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C16D0u;
        // 0x7c16d4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C16D8u;
        goto label_7c16d8;
    }
    ctx->pc = 0x7C16D0u;
    {
        const bool branch_taken_0x7c16d0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C16D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C16D0u;
        // 0x7c16d4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c16d0) {
            ctx->pc = 0x7C16F0u;
            goto label_7c16f0;
        }
    }
    ctx->pc = 0x7C16D8u;
label_7c16d8:
    // 0x7c16d8: 0x50b30006  beql        $a1, $s3, . + 4 + (0x6 << 2)
label_7c16dc:
    if (ctx->pc == 0x7C16DCu) {
        ctx->pc = 0x7C16DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C16D8u;
        // 0x7c16dc: 0xae360020  sw          $s6, 0x20($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 22));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C16E0u;
        goto label_7c16e0;
    }
    ctx->pc = 0x7C16D8u;
    {
        const bool branch_taken_0x7c16d8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 19));
        if (branch_taken_0x7c16d8) {
            ctx->pc = 0x7C16DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C16D8u;
            // 0x7c16dc: 0xae360020  sw          $s6, 0x20($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 22));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C16F4u;
            goto label_7c16f4;
        }
    }
    ctx->pc = 0x7C16E0u;
label_7c16e0:
    // 0x7c16e0: 0xc1ecc70  jal         func_7B31C0
label_7c16e4:
    if (ctx->pc == 0x7C16E4u) {
        ctx->pc = 0x7C16E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C16E0u;
        // 0x7c16e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C16E8u;
        goto label_7c16e8;
    }
    ctx->pc = 0x7C16E0u;
    SET_GPR_U32(ctx, 31, 0x7C16E8u);
    ctx->pc = 0x7C16E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C16E0u;
    // 0x7c16e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B31C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B31C0u, 0x7C16E0u, 0x7C16E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C16E8u;
label_7c16e8:
    // 0x7c16e8: 0x8e33000c  lw          $s3, 0xC($s1)
    ctx->pc = 0x7c16e8u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_7c16ec:
    // 0x7c16ec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7c16ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7c16f0:
    // 0x7c16f0: 0xae360020  sw          $s6, 0x20($s1)
    ctx->pc = 0x7c16f0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 22));
label_7c16f4:
    // 0x7c16f4: 0xfe150000  sd          $s5, 0x0($s0)
    ctx->pc = 0x7c16f4u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 21));
label_7c16f8:
    // 0x7c16f8: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x7c16f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_7c16fc:
    // 0x7c16fc: 0xae14000c  sw          $s4, 0xC($s0)
    ctx->pc = 0x7c16fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 20));
label_7c1700:
    // 0x7c1700: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x7c1700u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_7c1704:
    // 0x7c1704: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x7c1704u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_7c1708:
    // 0x7c1708: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_7c170c:
    if (ctx->pc == 0x7C170Cu) {
        ctx->pc = 0x7C170Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C1708u;
        // 0x7c170c: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C1710u;
        goto label_7c1710;
    }
    ctx->pc = 0x7C1708u;
    {
        const bool branch_taken_0x7c1708 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C170Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C1708u;
        // 0x7c170c: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c1708) {
            ctx->pc = 0x7C1728u;
            goto label_7c1728;
        }
    }
    ctx->pc = 0x7C1710u;
label_7c1710:
    // 0x7c1710: 0xc1fd9ae  jal         func_7F66B8
label_7c1714:
    if (ctx->pc == 0x7C1714u) {
        ctx->pc = 0x7C1714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C1710u;
        // 0x7c1714: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C1718u;
        goto label_7c1718;
    }
    ctx->pc = 0x7C1710u;
    SET_GPR_U32(ctx, 31, 0x7C1718u);
    ctx->pc = 0x7C1714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C1710u;
    // 0x7c1714: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F66B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F66B8u, 0x7C1710u, 0x7C1718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C1718u;
label_7c1718:
    // 0x7c1718: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7c1718u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7c171c:
    // 0x7c171c: 0xc1f04f4  jal         func_7C13D0
label_7c1720:
    if (ctx->pc == 0x7C1720u) {
        ctx->pc = 0x7C1720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C171Cu;
        // 0x7c1720: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C1724u;
        goto label_7c1724;
    }
    ctx->pc = 0x7C171Cu;
    SET_GPR_U32(ctx, 31, 0x7C1724u);
    ctx->pc = 0x7C1720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C171Cu;
    // 0x7c1720: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C13D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C13D0u, 0x7C171Cu, 0x7C1724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C1724u;
label_7c1724:
    // 0x7c1724: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7c1724u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7c1728:
    // 0x7c1728: 0xc1f0584  jal         func_7C1610
label_7c172c:
    if (ctx->pc == 0x7C172Cu) {
        ctx->pc = 0x7C172Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C1728u;
        // 0x7c172c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C1730u;
        goto label_7c1730;
    }
    ctx->pc = 0x7C1728u;
    SET_GPR_U32(ctx, 31, 0x7C1730u);
    ctx->pc = 0x7C172Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C1728u;
    // 0x7c172c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1610u, 0x7C1728u, 0x7C1730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C1730u;
label_7c1730:
    // 0x7c1730: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_7c1734:
    if (ctx->pc == 0x7C1734u) {
        ctx->pc = 0x7C1734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C1730u;
        // 0x7c1734: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C1738u;
        goto label_7c1738;
    }
    ctx->pc = 0x7C1730u;
    {
        const bool branch_taken_0x7c1730 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C1734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C1730u;
        // 0x7c1734: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c1730) {
            ctx->pc = 0x7C1750u;
            goto label_7c1750;
        }
    }
    ctx->pc = 0x7C1738u;
label_7c1738:
    // 0x7c1738: 0xc1f0562  jal         func_7C1588
label_7c173c:
    if (ctx->pc == 0x7C173Cu) {
        ctx->pc = 0x7C173Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C1738u;
        // 0x7c173c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C1740u;
        goto label_7c1740;
    }
    ctx->pc = 0x7C1738u;
    SET_GPR_U32(ctx, 31, 0x7C1740u);
    ctx->pc = 0x7C173Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C1738u;
    // 0x7c173c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1588u, 0x7C1738u, 0x7C1740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C1740u;
label_7c1740:
    // 0x7c1740: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7c1740u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7c1744:
    // 0x7c1744: 0xc1f04dc  jal         func_7C1370
label_7c1748:
    if (ctx->pc == 0x7C1748u) {
        ctx->pc = 0x7C1748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C1744u;
        // 0x7c1748: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C174Cu;
        goto label_7c174c;
    }
    ctx->pc = 0x7C1744u;
    SET_GPR_U32(ctx, 31, 0x7C174Cu);
    ctx->pc = 0x7C1748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C1744u;
    // 0x7c1748: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1370u, 0x7C1744u, 0x7C174Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C174Cu;
label_7c174c:
    // 0x7c174c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7c174cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7c1750:
    // 0x7c1750: 0x8e310034  lw          $s1, 0x34($s1)
    ctx->pc = 0x7c1750u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
label_7c1754:
    // 0x7c1754: 0xaf901c40  sw          $s0, 0x1C40($gp)
    ctx->pc = 0x7c1754u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7232), GPR_U32(ctx, 16));
label_7c1758:
    // 0x7c1758: 0x1620ffcb  bnez        $s1, . + 4 + (-0x35 << 2)
label_7c175c:
    if (ctx->pc == 0x7C175Cu) {
        ctx->pc = 0x7C175Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C1758u;
        // 0x7c175c: 0xaf921c3c  sw          $s2, 0x1C3C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 7228), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C1760u;
        goto label_7c1760;
    }
    ctx->pc = 0x7C1758u;
    {
        const bool branch_taken_0x7c1758 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x7C175Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C1758u;
        // 0x7c175c: 0xaf921c3c  sw          $s2, 0x1C3C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 7228), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c1758) {
            ctx->pc = 0x7C1688u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c1688;
        }
    }
    ctx->pc = 0x7C1760u;
label_7c1760:
    // 0x7c1760: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x7c1760u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_7c1764:
    // 0x7c1764: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x7c1764u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_7c1768:
    // 0x7c1768: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x7c1768u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7c176c:
    // 0x7c176c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x7c176cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7c1770:
    // 0x7c1770: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x7c1770u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7c1774:
    // 0x7c1774: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x7c1774u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7c1778:
    // 0x7c1778: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x7c1778u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7c177c:
    // 0x7c177c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c177cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7c1780:
    // 0x7c1780: 0x3e00008  jr          $ra
label_7c1784:
    if (ctx->pc == 0x7C1784u) {
        ctx->pc = 0x7C1784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C1780u;
        // 0x7c1784: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C1788u;
        goto label_fallthrough_0x7c1780;
    }
    ctx->pc = 0x7C1780u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C1784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C1780u;
        // 0x7c1784: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C1780u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7c1780:
    ctx->pc = 0x7C1788u;
}
