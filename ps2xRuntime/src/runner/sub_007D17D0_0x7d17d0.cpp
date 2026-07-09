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

// Function: sub_007D17D0
// Address: 0x7d17d0 - 0x7d1878
void sub_007D17D0_0x7d17d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007D17D0_0x7d17d0");
#endif

    switch (ctx->pc) {
        case 0x7d17d0u: goto label_7d17d0;
        case 0x7d17d4u: goto label_7d17d4;
        case 0x7d17d8u: goto label_7d17d8;
        case 0x7d17dcu: goto label_7d17dc;
        case 0x7d17e0u: goto label_7d17e0;
        case 0x7d17e4u: goto label_7d17e4;
        case 0x7d17e8u: goto label_7d17e8;
        case 0x7d17ecu: goto label_7d17ec;
        case 0x7d17f0u: goto label_7d17f0;
        case 0x7d17f4u: goto label_7d17f4;
        case 0x7d17f8u: goto label_7d17f8;
        case 0x7d17fcu: goto label_7d17fc;
        case 0x7d1800u: goto label_7d1800;
        case 0x7d1804u: goto label_7d1804;
        case 0x7d1808u: goto label_7d1808;
        case 0x7d180cu: goto label_7d180c;
        case 0x7d1810u: goto label_7d1810;
        case 0x7d1814u: goto label_7d1814;
        case 0x7d1818u: goto label_7d1818;
        case 0x7d181cu: goto label_7d181c;
        case 0x7d1820u: goto label_7d1820;
        case 0x7d1824u: goto label_7d1824;
        case 0x7d1828u: goto label_7d1828;
        case 0x7d182cu: goto label_7d182c;
        case 0x7d1830u: goto label_7d1830;
        case 0x7d1834u: goto label_7d1834;
        case 0x7d1838u: goto label_7d1838;
        case 0x7d183cu: goto label_7d183c;
        case 0x7d1840u: goto label_7d1840;
        case 0x7d1844u: goto label_7d1844;
        case 0x7d1848u: goto label_7d1848;
        case 0x7d184cu: goto label_7d184c;
        case 0x7d1850u: goto label_7d1850;
        case 0x7d1854u: goto label_7d1854;
        case 0x7d1858u: goto label_7d1858;
        case 0x7d185cu: goto label_7d185c;
        case 0x7d1860u: goto label_7d1860;
        case 0x7d1864u: goto label_7d1864;
        case 0x7d1868u: goto label_7d1868;
        case 0x7d186cu: goto label_7d186c;
        case 0x7d1870u: goto label_7d1870;
        case 0x7d1874u: goto label_7d1874;
        default: break;
    }

    ctx->pc = 0x7d17d0u;

label_7d17d0:
    // 0x7d17d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7d17d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_7d17d4:
    // 0x7d17d4: 0x93821df0  lbu         $v0, 0x1DF0($gp)
    ctx->pc = 0x7d17d4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7664)));
label_7d17d8:
    // 0x7d17d8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7d17d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_7d17dc:
    // 0x7d17dc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7d17dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_7d17e0:
    // 0x7d17e0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x7d17e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7d17e4:
    // 0x7d17e4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_7d17e8:
    if (ctx->pc == 0x7D17E8u) {
        ctx->pc = 0x7D17E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D17E4u;
        // 0x7d17e8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D17ECu;
        goto label_7d17ec;
    }
    ctx->pc = 0x7D17E4u;
    {
        const bool branch_taken_0x7d17e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D17E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D17E4u;
        // 0x7d17e8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d17e4) {
            ctx->pc = 0x7D17F8u;
            goto label_7d17f8;
        }
    }
    ctx->pc = 0x7D17ECu;
label_7d17ec:
    // 0x7d17ec: 0x3c100018  lui         $s0, 0x18
    ctx->pc = 0x7d17ecu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)24 << 16));
label_7d17f0:
    // 0x7d17f0: 0x10000017  b           . + 4 + (0x17 << 2)
label_7d17f4:
    if (ctx->pc == 0x7D17F4u) {
        ctx->pc = 0x7D17F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D17F0u;
        // 0x7d17f4: 0x36100002  ori         $s0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D17F8u;
        goto label_7d17f8;
    }
    ctx->pc = 0x7D17F0u;
    {
        const bool branch_taken_0x7d17f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D17F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D17F0u;
        // 0x7d17f4: 0x36100002  ori         $s0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d17f0) {
            ctx->pc = 0x7D1850u;
            goto label_7d1850;
        }
    }
    ctx->pc = 0x7D17F8u;
label_7d17f8:
    // 0x7d17f8: 0x8f82597c  lw          $v0, 0x597C($gp)
    ctx->pc = 0x7d17f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22908)));
label_7d17fc:
    // 0x7d17fc: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x7d17fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_7d1800:
    // 0x7d1800: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_7d1804:
    if (ctx->pc == 0x7D1804u) {
        ctx->pc = 0x7D1804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D1800u;
        // 0x7d1804: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D1808u;
        goto label_7d1808;
    }
    ctx->pc = 0x7D1800u;
    {
        const bool branch_taken_0x7d1800 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D1804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D1800u;
        // 0x7d1804: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d1800) {
            ctx->pc = 0x7D1844u;
            goto label_7d1844;
        }
    }
    ctx->pc = 0x7D1808u;
label_7d1808:
    // 0x7d1808: 0x8f82598c  lw          $v0, 0x598C($gp)
    ctx->pc = 0x7d1808u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22924)));
label_7d180c:
    // 0x7d180c: 0x41940  sll         $v1, $a0, 5
    ctx->pc = 0x7d180cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
label_7d1810:
    // 0x7d1810: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7d1810u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_7d1814:
    // 0x7d1814: 0x8c44000c  lw          $a0, 0xC($v0)
    ctx->pc = 0x7d1814u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_7d1818:
    // 0x7d1818: 0x4882b  sltu        $s1, $zero, $a0
    ctx->pc = 0x7d1818u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
label_7d181c:
    // 0x7d181c: 0x12200009  beqz        $s1, . + 4 + (0x9 << 2)
label_7d1820:
    if (ctx->pc == 0x7D1820u) {
        ctx->pc = 0x7D1820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D181Cu;
        // 0x7d1820: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D1824u;
        goto label_7d1824;
    }
    ctx->pc = 0x7D181Cu;
    {
        const bool branch_taken_0x7d181c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D1820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D181Cu;
        // 0x7d1820: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d181c) {
            ctx->pc = 0x7D1844u;
            goto label_7d1844;
        }
    }
    ctx->pc = 0x7D1824u;
label_7d1824:
    // 0x7d1824: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x7d1824u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_7d1828:
    // 0x7d1828: 0x8f855990  lw          $a1, 0x5990($gp)
    ctx->pc = 0x7d1828u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22928)));
label_7d182c:
    // 0x7d182c: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x7d182cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_7d1830:
    // 0x7d1830: 0x40f809  jalr        $v0
label_7d1834:
    if (ctx->pc == 0x7D1834u) {
        ctx->pc = 0x7D1834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D1830u;
        // 0x7d1834: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D1838u;
        goto label_7d1838;
    }
    ctx->pc = 0x7D1830u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7D1838u);
        ctx->pc = 0x7D1834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D1830u;
        // 0x7d1834: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D1830u, 0x7D1838u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7D1838u;
label_7d1838:
    // 0x7d1838: 0x3c030018  lui         $v1, 0x18
    ctx->pc = 0x7d1838u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24 << 16));
label_7d183c:
    // 0x7d183c: 0x34630004  ori         $v1, $v1, 0x4
    ctx->pc = 0x7d183cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4);
label_7d1840:
    // 0x7d1840: 0x62800a  movz        $s0, $v1, $v0
    ctx->pc = 0x7d1840u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
label_7d1844:
    // 0x7d1844: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x7d1844u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
label_7d1848:
    // 0x7d1848: 0x34420006  ori         $v0, $v0, 0x6
    ctx->pc = 0x7d1848u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6);
label_7d184c:
    // 0x7d184c: 0x51800a  movz        $s0, $v0, $s1
    ctx->pc = 0x7d184cu;
    if (GPR_U64(ctx, 17) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
label_7d1850:
    // 0x7d1850: 0xc1f8062  jal         func_7E0188
label_7d1854:
    if (ctx->pc == 0x7D1854u) {
        ctx->pc = 0x7D1854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D1850u;
        // 0x7d1854: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D1858u;
        goto label_7d1858;
    }
    ctx->pc = 0x7D1850u;
    SET_GPR_U32(ctx, 31, 0x7D1858u);
    ctx->pc = 0x7D1854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D1850u;
    // 0x7d1854: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7D1850u, 0x7D1858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D1858u;
label_7d1858:
    // 0x7d1858: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7d1858u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7d185c:
    // 0x7d185c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7d185cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7d1860:
    // 0x7d1860: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7d1860u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7d1864:
    // 0x7d1864: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7d1864u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7d1868:
    // 0x7d1868: 0x3e00008  jr          $ra
label_7d186c:
    if (ctx->pc == 0x7D186Cu) {
        ctx->pc = 0x7D186Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D1868u;
        // 0x7d186c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D1870u;
        goto label_7d1870;
    }
    ctx->pc = 0x7D1868u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D186Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D1868u;
        // 0x7d186c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D1868u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D1870u;
label_7d1870:
    // 0x7d1870: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x7d1870u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_7d1874:
    // 0x7d1874: 0x0  nop
    ctx->pc = 0x7d1874u;
    // NOP
}
