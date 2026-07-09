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

// Function: sub_00191818
// Address: 0x191818 - 0x191a20
void sub_00191818_0x191818(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00191818_0x191818");
#endif

    switch (ctx->pc) {
        case 0x191860u: goto label_191860;
        case 0x191880u: goto label_191880;
        case 0x191894u: goto label_191894;
        case 0x19199cu: goto label_19199c;
        case 0x1919b8u: goto label_1919b8;
        case 0x1919dcu: goto label_1919dc;
        case 0x1919ecu: goto label_1919ec;
        case 0x191a0cu: goto label_191a0c;
        default: break;
    }

    ctx->pc = 0x191818u;

    // 0x191818: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x191818u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x19181c: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x19181cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x191820: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x191820u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x191824: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x191824u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191828: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x191828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x19182c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19182cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191830: 0xafa3000c  sw          $v1, 0xC($sp)
    ctx->pc = 0x191830u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
    // 0x191834: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x191834u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191838: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x191838u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x19183c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x19183cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191840: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x191840u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
    // 0x191844: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x191844u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x191848: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x191848u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x19184c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x19184cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x191850: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x191850u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x191854: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x191854u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x191858: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x191858u;
    SET_GPR_U32(ctx, 31, 0x191860u);
    ctx->pc = 0x19185Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191858u;
    // 0x19185c: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x191858u, 0x191860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191860u;
label_191860:
    // 0x191860: 0x8fa90000  lw          $t1, 0x0($sp)
    ctx->pc = 0x191860u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x191864: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x191864u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x191868: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x191868u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x19186c: 0x37a70008  ori         $a3, $sp, 0x8
    ctx->pc = 0x19186cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x191870: 0x37a8000c  ori         $t0, $sp, 0xC
    ctx->pc = 0x191870u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x191874: 0x24a54d00  addiu       $a1, $a1, 0x4D00
    ctx->pc = 0x191874u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19712));
    // 0x191878: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x191878u;
    SET_GPR_U32(ctx, 31, 0x191880u);
    ctx->pc = 0x19187Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191878u;
    // 0x19187c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x191878u, 0x191880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191880u;
label_191880:
    // 0x191880: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x191880u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x191884: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x191884u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x191888: 0x27a60014  addiu       $a2, $sp, 0x14
    ctx->pc = 0x191888u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x19188c: 0xc064384  jal         func_190E10
    ctx->pc = 0x19188Cu;
    SET_GPR_U32(ctx, 31, 0x191894u);
    ctx->pc = 0x191890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19188Cu;
    // 0x191890: 0x27a70018  addiu       $a3, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x190E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190E10u, 0x19188Cu, 0x191894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191894u;
label_191894:
    // 0x191894: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x191894u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x191898: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x191898u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x19189c: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19189Cu;
    {
        const bool branch_taken_0x19189c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1918A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19189Cu;
        // 0x1918a0: 0x8fa20008  lw          $v0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19189c) {
            ctx->pc = 0x1918B4u;
            goto label_1918b4;
        }
    }
    ctx->pc = 0x1918A4u;
    // 0x1918a4: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1918A4u;
    {
        const bool branch_taken_0x1918a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1918A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1918A4u;
        // 0x1918a8: 0x8fa2000c  lw          $v0, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1918a4) {
            ctx->pc = 0x1918B4u;
            goto label_1918b4;
        }
    }
    ctx->pc = 0x1918ACu;
    // 0x1918ac: 0x14620018  bne         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1918ACu;
    {
        const bool branch_taken_0x1918ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1918B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1918ACu;
        // 0x1918b0: 0x8fa30010  lw          $v1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1918ac) {
            ctx->pc = 0x191910u;
            goto label_191910;
        }
    }
    ctx->pc = 0x1918B4u;
label_1918b4:
    // 0x1918b4: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x1918b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1918b8: 0x24020032  addiu       $v0, $zero, 0x32
    ctx->pc = 0x1918b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x1918bc: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1918BCu;
    {
        const bool branch_taken_0x1918bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1918C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1918BCu;
        // 0x1918c0: 0x2402001d  addiu       $v0, $zero, 0x1D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1918bc) {
            ctx->pc = 0x1918CCu;
            goto label_1918cc;
        }
    }
    ctx->pc = 0x1918C4u;
    // 0x1918c4: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x1918C4u;
    {
        const bool branch_taken_0x1918c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1918C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1918C4u;
        // 0x1918c8: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1918c4) {
            ctx->pc = 0x1919D4u;
            goto label_1919d4;
        }
    }
    ctx->pc = 0x1918CCu;
label_1918cc:
    // 0x1918cc: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1918CCu;
    {
        const bool branch_taken_0x1918cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1918D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1918CCu;
        // 0x1918d0: 0x8fa30014  lw          $v1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1918cc) {
            ctx->pc = 0x1918DCu;
            goto label_1918dc;
        }
    }
    ctx->pc = 0x1918D4u;
    // 0x1918d4: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x1918D4u;
    {
        const bool branch_taken_0x1918d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1918D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1918D4u;
        // 0x1918d8: 0x2404001d  addiu       $a0, $zero, 0x1D (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1918d4) {
            ctx->pc = 0x1919D4u;
            goto label_1919d4;
        }
    }
    ctx->pc = 0x1918DCu;
label_1918dc:
    // 0x1918dc: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x1918dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1918e0: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1918E0u;
    {
        const bool branch_taken_0x1918e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1918E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1918E0u;
        // 0x1918e4: 0x8fa20008  lw          $v0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1918e0) {
            ctx->pc = 0x1918F0u;
            goto label_1918f0;
        }
    }
    ctx->pc = 0x1918E8u;
    // 0x1918e8: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x1918E8u;
    {
        const bool branch_taken_0x1918e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1918ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1918E8u;
        // 0x1918ec: 0x24040015  addiu       $a0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1918e8) {
            ctx->pc = 0x1919D4u;
            goto label_1919d4;
        }
    }
    ctx->pc = 0x1918F0u;
label_1918f0:
    // 0x1918f0: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1918F0u;
    {
        const bool branch_taken_0x1918f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1918F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1918F0u;
        // 0x1918f4: 0x8fa2000c  lw          $v0, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1918f0) {
            ctx->pc = 0x191900u;
            goto label_191900;
        }
    }
    ctx->pc = 0x1918F8u;
    // 0x1918f8: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x1918F8u;
    {
        const bool branch_taken_0x1918f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1918FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1918F8u;
        // 0x1918fc: 0x24040016  addiu       $a0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1918f8) {
            ctx->pc = 0x1919D4u;
            goto label_1919d4;
        }
    }
    ctx->pc = 0x191900u;
label_191900:
    // 0x191900: 0x1462003a  bne         $v1, $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x191900u;
    {
        const bool branch_taken_0x191900 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x191904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191900u;
        // 0x191904: 0x24040017  addiu       $a0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191900) {
            ctx->pc = 0x1919ECu;
            goto label_1919ec;
        }
    }
    ctx->pc = 0x191908u;
    // 0x191908: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x191908u;
    {
        const bool branch_taken_0x191908 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x191908) {
            ctx->pc = 0x1919D4u;
            goto label_1919d4;
        }
    }
    ctx->pc = 0x191910u;
label_191910:
    // 0x191910: 0x24020032  addiu       $v0, $zero, 0x32
    ctx->pc = 0x191910u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x191914: 0x1062002c  beq         $v1, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x191914u;
    {
        const bool branch_taken_0x191914 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x191918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191914u;
        // 0x191918: 0x2c620033  sltiu       $v0, $v1, 0x33 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)51) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x191914) {
            ctx->pc = 0x1919C8u;
            goto label_1919c8;
        }
    }
    ctx->pc = 0x19191Cu;
    // 0x19191c: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x19191Cu;
    {
        const bool branch_taken_0x19191c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x191920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19191Cu;
        // 0x191920: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19191c) {
            ctx->pc = 0x191954u;
            goto label_191954;
        }
    }
    ctx->pc = 0x191924u;
    // 0x191924: 0x10620026  beq         $v1, $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x191924u;
    {
        const bool branch_taken_0x191924 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x191928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191924u;
        // 0x191928: 0x2c62000b  sltiu       $v0, $v1, 0xB (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x191924) {
            ctx->pc = 0x1919C0u;
            goto label_1919c0;
        }
    }
    ctx->pc = 0x19192Cu;
    // 0x19192c: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x19192Cu;
    {
        const bool branch_taken_0x19192c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19192c) {
            ctx->pc = 0x191930u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19192Cu;
            // 0x191930: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
            ctx->in_delay_slot = false;
            ctx->pc = 0x191944u;
            goto label_191944;
        }
    }
    ctx->pc = 0x191934u;
    // 0x191934: 0x10600017  beqz        $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x191934u;
    {
        const bool branch_taken_0x191934 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x191938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191934u;
        // 0x191938: 0x27a5001c  addiu       $a1, $sp, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191934) {
            ctx->pc = 0x191994u;
            goto label_191994;
        }
    }
    ctx->pc = 0x19193Cu;
    // 0x19193c: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x19193Cu;
    {
        const bool branch_taken_0x19193c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19193c) {
            ctx->pc = 0x1919ECu;
            goto label_1919ec;
        }
    }
    ctx->pc = 0x191944u;
label_191944:
    // 0x191944: 0x10620023  beq         $v1, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x191944u;
    {
        const bool branch_taken_0x191944 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x191948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191944u;
        // 0x191948: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191944) {
            ctx->pc = 0x1919D4u;
            goto label_1919d4;
        }
    }
    ctx->pc = 0x19194Cu;
    // 0x19194c: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x19194Cu;
    {
        const bool branch_taken_0x19194c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19194c) {
            ctx->pc = 0x1919ECu;
            goto label_1919ec;
        }
    }
    ctx->pc = 0x191954u;
label_191954:
    // 0x191954: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x191954u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x191958: 0x1062001b  beq         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x191958u;
    {
        const bool branch_taken_0x191958 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x19195Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191958u;
        // 0x19195c: 0x2c620065  sltiu       $v0, $v1, 0x65 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)101) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x191958) {
            ctx->pc = 0x1919C8u;
            goto label_1919c8;
        }
    }
    ctx->pc = 0x191960u;
    // 0x191960: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x191960u;
    {
        const bool branch_taken_0x191960 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x191964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191960u;
        // 0x191964: 0x2402004b  addiu       $v0, $zero, 0x4B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191960) {
            ctx->pc = 0x191978u;
            goto label_191978;
        }
    }
    ctx->pc = 0x191968u;
    // 0x191968: 0x1062001a  beq         $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x191968u;
    {
        const bool branch_taken_0x191968 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x19196Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191968u;
        // 0x19196c: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191968) {
            ctx->pc = 0x1919D4u;
            goto label_1919d4;
        }
    }
    ctx->pc = 0x191970u;
    // 0x191970: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x191970u;
    {
        const bool branch_taken_0x191970 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x191970) {
            ctx->pc = 0x1919ECu;
            goto label_1919ec;
        }
    }
    ctx->pc = 0x191978u;
label_191978:
    // 0x191978: 0x2402007d  addiu       $v0, $zero, 0x7D
    ctx->pc = 0x191978u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
    // 0x19197c: 0x10620014  beq         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x19197Cu;
    {
        const bool branch_taken_0x19197c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x191980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19197Cu;
        // 0x191980: 0x24020096  addiu       $v0, $zero, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19197c) {
            ctx->pc = 0x1919D0u;
            goto label_1919d0;
        }
    }
    ctx->pc = 0x191984u;
    // 0x191984: 0x10620017  beq         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x191984u;
    {
        const bool branch_taken_0x191984 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x191988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191984u;
        // 0x191988: 0x2404001b  addiu       $a0, $zero, 0x1B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191984) {
            ctx->pc = 0x1919E4u;
            goto label_1919e4;
        }
    }
    ctx->pc = 0x19198Cu;
    // 0x19198c: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x19198Cu;
    {
        const bool branch_taken_0x19198c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19198c) {
            ctx->pc = 0x1919ECu;
            goto label_1919ec;
        }
    }
    ctx->pc = 0x191994u;
label_191994:
    // 0x191994: 0xc0643e8  jal         func_190FA0
    ctx->pc = 0x191994u;
    SET_GPR_U32(ctx, 31, 0x19199Cu);
    ctx->pc = 0x191998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191994u;
    // 0x191998: 0x2404001a  addiu       $a0, $zero, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x190FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190FA0u, 0x191994u, 0x19199Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19199Cu;
label_19199c:
    // 0x19199c: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x19199cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1919a0: 0x8f84d6c8  lw          $a0, -0x2938($gp)
    ctx->pc = 0x1919a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956744)));
    // 0x1919a4: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x1919a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x1919a8: 0x24a54e30  addiu       $a1, $a1, 0x4E30
    ctx->pc = 0x1919a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20016));
    // 0x1919ac: 0x24060101  addiu       $a2, $zero, 0x101
    ctx->pc = 0x1919acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 257));
    // 0x1919b0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x1919B0u;
    SET_GPR_U32(ctx, 31, 0x1919B8u);
    ctx->pc = 0x1919B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1919B0u;
    // 0x1919b4: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x1919B0u, 0x1919B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1919B8u;
label_1919b8:
    // 0x1919b8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1919B8u;
    {
        const bool branch_taken_0x1919b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1919b8) {
            ctx->pc = 0x1919ECu;
            goto label_1919ec;
        }
    }
    ctx->pc = 0x1919C0u;
label_1919c0:
    // 0x1919c0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1919C0u;
    {
        const bool branch_taken_0x1919c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1919C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1919C0u;
        // 0x1919c4: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1919c0) {
            ctx->pc = 0x1919D4u;
            goto label_1919d4;
        }
    }
    ctx->pc = 0x1919C8u;
label_1919c8:
    // 0x1919c8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1919C8u;
    {
        const bool branch_taken_0x1919c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1919CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1919C8u;
        // 0x1919cc: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1919c8) {
            ctx->pc = 0x1919D4u;
            goto label_1919d4;
        }
    }
    ctx->pc = 0x1919D0u;
label_1919d0:
    // 0x1919d0: 0x24040019  addiu       $a0, $zero, 0x19
    ctx->pc = 0x1919d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
label_1919d4:
    // 0x1919d4: 0xc0643e8  jal         func_190FA0
    ctx->pc = 0x1919D4u;
    SET_GPR_U32(ctx, 31, 0x1919DCu);
    ctx->pc = 0x1919D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1919D4u;
    // 0x1919d8: 0x27a5001c  addiu       $a1, $sp, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x190FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190FA0u, 0x1919D4u, 0x1919DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1919DCu;
label_1919dc:
    // 0x1919dc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1919DCu;
    {
        const bool branch_taken_0x1919dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1919dc) {
            ctx->pc = 0x1919ECu;
            goto label_1919ec;
        }
    }
    ctx->pc = 0x1919E4u;
label_1919e4:
    // 0x1919e4: 0xc0643e8  jal         func_190FA0
    ctx->pc = 0x1919E4u;
    SET_GPR_U32(ctx, 31, 0x1919ECu);
    ctx->pc = 0x1919E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1919E4u;
    // 0x1919e8: 0x27a5001c  addiu       $a1, $sp, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x190FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190FA0u, 0x1919E4u, 0x1919ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1919ECu;
label_1919ec:
    // 0x1919ec: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1919ECu;
    {
        const bool branch_taken_0x1919ec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1919F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1919ECu;
        // 0x1919f0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1919ec) {
            ctx->pc = 0x191A10u;
            goto label_191a10;
        }
    }
    ctx->pc = 0x1919F4u;
    // 0x1919f4: 0x8f84d6c8  lw          $a0, -0x2938($gp)
    ctx->pc = 0x1919f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956744)));
    // 0x1919f8: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x1919f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x1919fc: 0x24a54e88  addiu       $a1, $a1, 0x4E88
    ctx->pc = 0x1919fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20104));
    // 0x191a00: 0x24060101  addiu       $a2, $zero, 0x101
    ctx->pc = 0x191a00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 257));
    // 0x191a04: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x191A04u;
    SET_GPR_U32(ctx, 31, 0x191A0Cu);
    ctx->pc = 0x191A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191A04u;
    // 0x191a08: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x191A04u, 0x191A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191A0Cu;
label_191a0c:
    // 0x191a0c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x191a0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_191a10:
    // 0x191a10: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x191a10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x191a14: 0x3e00008  jr          $ra
    ctx->pc = 0x191A14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x191A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191A14u;
        // 0x191a18: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x191A14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x191A1Cu;
    // 0x191a1c: 0x0  nop
    ctx->pc = 0x191a1cu;
    // NOP
}
