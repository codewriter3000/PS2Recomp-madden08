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

// Function: sub_006FD7F8
// Address: 0x6fd7f8 - 0x6fdd08
void sub_006FD7F8_0x6fd7f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006FD7F8_0x6fd7f8");
#endif

    switch (ctx->pc) {
        case 0x6fd84cu: goto label_6fd84c;
        case 0x6fd85cu: goto label_6fd85c;
        case 0x6fd874u: goto label_6fd874;
        case 0x6fd894u: goto label_6fd894;
        case 0x6fd8ccu: goto label_6fd8cc;
        case 0x6fd8dcu: goto label_6fd8dc;
        case 0x6fd8f0u: goto label_6fd8f0;
        case 0x6fd904u: goto label_6fd904;
        case 0x6fd928u: goto label_6fd928;
        case 0x6fd988u: goto label_6fd988;
        case 0x6fd9b0u: goto label_6fd9b0;
        case 0x6fd9d0u: goto label_6fd9d0;
        case 0x6fd9f8u: goto label_6fd9f8;
        case 0x6fda08u: goto label_6fda08;
        case 0x6fdb14u: goto label_6fdb14;
        case 0x6fdb40u: goto label_6fdb40;
        case 0x6fdc50u: goto label_6fdc50;
        case 0x6fdc9cu: goto label_6fdc9c;
        case 0x6fdcb0u: goto label_6fdcb0;
        case 0x6fdcccu: goto label_6fdccc;
        case 0x6fdce0u: goto label_6fdce0;
        case 0x6fdcf0u: goto label_6fdcf0;
        default: break;
    }

    ctx->pc = 0x6fd7f8u;

label_6fd7f8:
    // 0x6fd7f8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6fd7f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6fd7fc: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x6fd7fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x6fd800: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6fd800u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6fd804: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6fd804u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6fd808: 0x24508328  addiu       $s0, $v0, -0x7CD8
    ctx->pc = 0x6fd808u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935336));
    // 0x6fd80c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6fd80cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6fd810: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6fd810u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fd814: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x6fd814u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x6fd818: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x6fd818u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fd81c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fd81cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6fd820: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x6fd820u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x938330u));
    // 0x6fd824: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x6fd824u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x6fd828: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x6FD828u;
    {
        const bool branch_taken_0x6fd828 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FD82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FD828u;
        // 0x6fd82c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fd828) {
            ctx->pc = 0x6FD86Cu;
            goto label_6fd86c;
        }
    }
    ctx->pc = 0x6FD830u;
    // 0x6fd830: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x6fd830u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6fd834: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6FD834u;
    {
        const bool branch_taken_0x6fd834 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6FD838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FD834u;
        // 0x6fd838: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fd834) {
            ctx->pc = 0x6FD844u;
            goto label_6fd844;
        }
    }
    ctx->pc = 0x6FD83Cu;
    // 0x6fd83c: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6FD83Cu;
    {
        const bool branch_taken_0x6fd83c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x6fd83c) {
            ctx->pc = 0x6FD854u;
            goto label_6fd854;
        }
    }
    ctx->pc = 0x6FD844u;
label_6fd844:
    // 0x6fd844: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x6FD844u;
    SET_GPR_U32(ctx, 31, 0x6FD84Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x6FD844u, 0x6FD84Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FD84Cu;
label_6fd84c:
    // 0x6fd84c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6FD84Cu;
    {
        const bool branch_taken_0x6fd84c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FD850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FD84Cu;
        // 0x6fd850: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fd84c) {
            ctx->pc = 0x6FD860u;
            goto label_6fd860;
        }
    }
    ctx->pc = 0x6FD854u;
label_6fd854:
    // 0x6fd854: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x6FD854u;
    SET_GPR_U32(ctx, 31, 0x6FD85Cu);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x6FD854u, 0x6FD85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FD85Cu;
label_6fd85c:
    // 0x6fd85c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x6fd85cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_6fd860:
    // 0x6fd860: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x6FD860u;
    {
        const bool branch_taken_0x6fd860 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6FD864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FD860u;
        // 0x6fd864: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fd860) {
            ctx->pc = 0x6FD86Cu;
            goto label_6fd86c;
        }
    }
    ctx->pc = 0x6FD868u;
    // 0x6fd868: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x6fd868u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_6fd86c:
    // 0x6fd86c: 0xc1bd91e  jal         func_6F6478
    ctx->pc = 0x6FD86Cu;
    SET_GPR_U32(ctx, 31, 0x6FD874u);
    ctx->pc = 0x6FD870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FD86Cu;
    // 0x6fd870: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6478u, 0x6FD86Cu, 0x6FD874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FD874u;
label_6fd874:
    // 0x6fd874: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x6FD874u;
    {
        const bool branch_taken_0x6fd874 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FD878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FD874u;
        // 0x6fd878: 0x26428328  addiu       $v0, $s2, -0x7CD8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294935336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fd874) {
            ctx->pc = 0x6FD90Cu;
            goto label_6fd90c;
        }
    }
    ctx->pc = 0x6FD87Cu;
    // 0x6fd87c: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x6fd87cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6fd880: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x6fd880u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6fd884: 0x14640022  bne         $v1, $a0, . + 4 + (0x22 << 2)
    ctx->pc = 0x6FD884u;
    {
        const bool branch_taken_0x6fd884 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x6FD888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FD884u;
        // 0x6fd888: 0x26438328  addiu       $v1, $s2, -0x7CD8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294935336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fd884) {
            ctx->pc = 0x6FD910u;
            goto label_6fd910;
        }
    }
    ctx->pc = 0x6FD88Cu;
    // 0x6fd88c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6FD88Cu;
    SET_GPR_U32(ctx, 31, 0x6FD894u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6FD88Cu, 0x6FD894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FD894u;
label_6fd894:
    // 0x6fd894: 0x2443fffe  addiu       $v1, $v0, -0x2
    ctx->pc = 0x6fd894u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x6fd898: 0x2c620018  sltiu       $v0, $v1, 0x18
    ctx->pc = 0x6fd898u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)24) ? 1 : 0);
    // 0x6fd89c: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x6FD89Cu;
    {
        const bool branch_taken_0x6fd89c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FD8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FD89Cu;
        // 0x6fd8a0: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fd89c) {
            ctx->pc = 0x6FD928u;
            goto label_6fd928;
        }
    }
    ctx->pc = 0x6FD8A4u;
    // 0x6fd8a4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6fd8a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6fd8a8: 0x244232d0  addiu       $v0, $v0, 0x32D0
    ctx->pc = 0x6fd8a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13008));
    // 0x6fd8ac: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6fd8acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6fd8b0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6fd8b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6fd8b4: 0x800008  jr          $a0
    ctx->pc = 0x6FD8B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6FD8BCu: goto label_6fd8bc;
            case 0x6FD928u: goto label_6fd928;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FD8B4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6FD8BCu;
label_6fd8bc:
    // 0x6fd8bc: 0x3c054941  lui         $a1, 0x4941
    ctx->pc = 0x6fd8bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18753 << 16));
    // 0x6fd8c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6fd8c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fd8c4: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x6FD8C4u;
    SET_GPR_U32(ctx, 31, 0x6FD8CCu);
    ctx->pc = 0x6FD8C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FD8C4u;
    // 0x6fd8c8: 0x34a54553  ori         $a1, $a1, 0x4553 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17747);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x6FD8C4u, 0x6FD8CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FD8CCu;
label_6fd8cc:
    // 0x6fd8cc: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x6FD8CCu;
    {
        const bool branch_taken_0x6fd8cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6FD8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FD8CCu;
        // 0x6fd8d0: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fd8cc) {
            ctx->pc = 0x6FD92Cu;
            goto label_6fd92c;
        }
    }
    ctx->pc = 0x6FD8D4u;
    // 0x6fd8d4: 0xc1a0d80  jal         func_683600
    ctx->pc = 0x6FD8D4u;
    SET_GPR_U32(ctx, 31, 0x6FD8DCu);
    ctx->pc = 0x683600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683600u, 0x6FD8D4u, 0x6FD8DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FD8DCu;
label_6fd8dc:
    // 0x6fd8dc: 0x2c420032  sltiu       $v0, $v0, 0x32
    ctx->pc = 0x6fd8dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
    // 0x6fd8e0: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x6FD8E0u;
    {
        const bool branch_taken_0x6fd8e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FD8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FD8E0u;
        // 0x6fd8e4: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fd8e0) {
            ctx->pc = 0x6FD92Cu;
            goto label_6fd92c;
        }
    }
    ctx->pc = 0x6FD8E8u;
    // 0x6fd8e8: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x6FD8E8u;
    SET_GPR_U32(ctx, 31, 0x6FD8F0u);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x6FD8E8u, 0x6FD8F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FD8F0u;
label_6fd8f0:
    // 0x6fd8f0: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x6fd8f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x6fd8f4: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x6FD8F4u;
    {
        const bool branch_taken_0x6fd8f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6FD8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FD8F4u;
        // 0x6fd8f8: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fd8f4) {
            ctx->pc = 0x6FD92Cu;
            goto label_6fd92c;
        }
    }
    ctx->pc = 0x6FD8FCu;
    // 0x6fd8fc: 0xc1b1426  jal         func_6C5098
    ctx->pc = 0x6FD8FCu;
    SET_GPR_U32(ctx, 31, 0x6FD904u);
    ctx->pc = 0x6C5098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C5098u, 0x6FD8FCu, 0x6FD904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FD904u;
label_6fd904:
    // 0x6fd904: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6FD904u;
    {
        const bool branch_taken_0x6fd904 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FD908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FD904u;
        // 0x6fd908: 0x2982b  sltu        $s3, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fd904) {
            ctx->pc = 0x6FD928u;
            goto label_6fd928;
        }
    }
    ctx->pc = 0x6FD90Cu;
label_6fd90c:
    // 0x6fd90c: 0x26438328  addiu       $v1, $s2, -0x7CD8
    ctx->pc = 0x6fd90cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294935336));
label_6fd910:
    // 0x6fd910: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x6fd910u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x6fd914: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x6fd914u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x6fd918: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6FD918u;
    {
        const bool branch_taken_0x6fd918 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FD91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FD918u;
        // 0x6fd91c: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fd918) {
            ctx->pc = 0x6FD92Cu;
            goto label_6fd92c;
        }
    }
    ctx->pc = 0x6FD920u;
    // 0x6fd920: 0xc1bf754  jal         func_6FDD50
    ctx->pc = 0x6FD920u;
    SET_GPR_U32(ctx, 31, 0x6FD928u);
    ctx->pc = 0x6FD924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FD920u;
    // 0x6fd924: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6FDD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FDD50u, 0x6FD920u, 0x6FD928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FD928u;
label_6fd928:
    // 0x6fd928: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x6fd928u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_6fd92c:
    // 0x6fd92c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6fd92cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6fd930: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6fd930u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6fd934: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6fd934u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6fd938: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x6fd938u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6fd93c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fd93cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fd940: 0x3e00008  jr          $ra
    ctx->pc = 0x6FD940u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FD944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FD940u;
        // 0x6fd944: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FD940u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FD948u;
    // 0x6fd948: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x6fd948u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x6fd94c: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x6fd94cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x6fd950: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x6fd950u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x6fd954: 0x3c160094  lui         $s6, 0x94
    ctx->pc = 0x6fd954u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)148 << 16));
    // 0x6fd958: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x6fd958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x6fd95c: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x6fd95cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x6fd960: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x6fd960u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x6fd964: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x6fd964u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x6fd968: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x6fd968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x6fd96c: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x6fd96cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x6fd970: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x6fd970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x6fd974: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fd974u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6fd978: 0xe7b600b0  swc1        $f22, 0xB0($sp)
    ctx->pc = 0x6fd978u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x6fd97c: 0xe7b500a8  swc1        $f21, 0xA8($sp)
    ctx->pc = 0x6fd97cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
    // 0x6fd980: 0xc1bf5fe  jal         func_6FD7F8
    ctx->pc = 0x6FD980u;
    SET_GPR_U32(ctx, 31, 0x6FD988u);
    ctx->pc = 0x6FD984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FD980u;
    // 0x6fd984: 0xe7b400a0  swc1        $f20, 0xA0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x6FD7F8u;
    goto label_6fd7f8;
    ctx->pc = 0x6FD988u;
label_6fd988:
    // 0x6fd988: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6fd988u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6fd98c: 0x14430045  bne         $v0, $v1, . + 4 + (0x45 << 2)
    ctx->pc = 0x6FD98Cu;
    {
        const bool branch_taken_0x6fd98c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x6FD990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FD98Cu;
        // 0x6fd990: 0x26c38328  addiu       $v1, $s6, -0x7CD8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 4294935336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fd98c) {
            ctx->pc = 0x6FDAA4u;
            goto label_6fdaa4;
        }
    }
    ctx->pc = 0x6FD994u;
    // 0x6fd994: 0x26d28328  addiu       $s2, $s6, -0x7CD8
    ctx->pc = 0x6fd994u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 22), 4294935336));
    // 0x6fd998: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6fd998u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6fd99c: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x6fd99cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x6fd9a0: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x6fd9a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x6fd9a4: 0x4480b000  mtc1        $zero, $f22
    ctx->pc = 0x6fd9a4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x6fd9a8: 0xc1bf754  jal         func_6FDD50
    ctx->pc = 0x6FD9A8u;
    SET_GPR_U32(ctx, 31, 0x6FD9B0u);
    ctx->pc = 0x6FD9ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FD9A8u;
    // 0x6fd9ac: 0x265e003c  addiu       $fp, $s2, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 18), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6FDD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FDD50u, 0x6FD9A8u, 0x6FD9B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FD9B0u;
label_6fd9b0:
    // 0x6fd9b0: 0x3c014220  lui         $at, 0x4220
    ctx->pc = 0x6fd9b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16928 << 16));
    // 0x6fd9b4: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x6fd9b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x6fd9b8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x6fd9b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fd9bc: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x6fd9bcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6fd9c0: 0x26540024  addiu       $s4, $s2, 0x24
    ctx->pc = 0x6fd9c0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 36));
    // 0x6fd9c4: 0x24170003  addiu       $s7, $zero, 0x3
    ctx->pc = 0x6fd9c4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6fd9c8: 0x2653000c  addiu       $s3, $s2, 0xC
    ctx->pc = 0x6fd9c8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
    // 0x6fd9cc: 0x0  nop
    ctx->pc = 0x6fd9ccu;
    // NOP
label_6fd9d0:
    // 0x6fd9d0: 0x23e1021  addu        $v0, $s1, $fp
    ctx->pc = 0x6fd9d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 30)));
    // 0x6fd9d4: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x6fd9d4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6fd9d8: 0x5075002d  beql        $v1, $s5, . + 4 + (0x2D << 2)
    ctx->pc = 0x6FD9D8u;
    {
        const bool branch_taken_0x6fd9d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 21));
        if (branch_taken_0x6fd9d8) {
            ctx->pc = 0x6FD9DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6FD9D8u;
            // 0x6fd9dc: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6FDA90u;
            goto label_6fda90;
        }
    }
    ctx->pc = 0x6FD9E0u;
    // 0x6fd9e0: 0x12370003  beq         $s1, $s7, . + 4 + (0x3 << 2)
    ctx->pc = 0x6FD9E0u;
    {
        const bool branch_taken_0x6fd9e0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 23));
        ctx->pc = 0x6FD9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FD9E0u;
        // 0x6fd9e4: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fd9e0) {
            ctx->pc = 0x6FD9F0u;
            goto label_6fd9f0;
        }
    }
    ctx->pc = 0x6FD9E8u;
    // 0x6fd9e8: 0x16300005  bne         $s1, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6FD9E8u;
    {
        const bool branch_taken_0x6fd9e8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 16));
        if (branch_taken_0x6fd9e8) {
            ctx->pc = 0x6FDA00u;
            goto label_6fda00;
        }
    }
    ctx->pc = 0x6FD9F0u;
label_6fd9f0:
    // 0x6fd9f0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x6FD9F0u;
    SET_GPR_U32(ctx, 31, 0x6FD9F8u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x6FD9F0u, 0x6FD9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FD9F8u;
label_6fd9f8:
    // 0x6fd9f8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6FD9F8u;
    {
        const bool branch_taken_0x6fd9f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FD9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FD9F8u;
        // 0x6fd9fc: 0x8e430004  lw          $v1, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fd9f8) {
            ctx->pc = 0x6FDA0Cu;
            goto label_6fda0c;
        }
    }
    ctx->pc = 0x6FDA00u;
label_6fda00:
    // 0x6fda00: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x6FDA00u;
    SET_GPR_U32(ctx, 31, 0x6FDA08u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x6FDA00u, 0x6FDA08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FDA08u;
label_6fda08:
    // 0x6fda08: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x6fda08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_6fda0c:
    // 0x6fda0c: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x6fda0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x6fda10: 0x3800a  movz        $s0, $zero, $v1
    ctx->pc = 0x6fda10u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x6fda14: 0x5615001e  bnel        $s0, $s5, . + 4 + (0x1E << 2)
    ctx->pc = 0x6FDA14u;
    {
        const bool branch_taken_0x6fda14 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 21));
        if (branch_taken_0x6fda14) {
            ctx->pc = 0x6FDA18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6FDA14u;
            // 0x6fda18: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6FDA90u;
            goto label_6fda90;
        }
    }
    ctx->pc = 0x6FDA1Cu;
    // 0x6fda1c: 0xc6620000  lwc1        $f2, 0x0($s3)
    ctx->pc = 0x6fda1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x6fda20: 0xc6810000  lwc1        $f1, 0x0($s4)
    ctx->pc = 0x6fda20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6fda24: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x6fda24u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6fda28: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x6fda28u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6fda2c: 0x0  nop
    ctx->pc = 0x6fda2cu;
    // NOP
    // 0x6fda30: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x6FDA30u;
    {
        const bool branch_taken_0x6fda30 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6fda30) {
            ctx->pc = 0x6FDA5Cu;
            goto label_6fda5c;
        }
    }
    ctx->pc = 0x6FDA38u;
    // 0x6fda38: 0x46001032  c.eq.s      $f2, $f0
    ctx->pc = 0x6fda38u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6fda3c: 0x0  nop
    ctx->pc = 0x6fda3cu;
    // NOP
    // 0x6fda40: 0x45010006  bc1t        . + 4 + (0x6 << 2)
    ctx->pc = 0x6FDA40u;
    {
        const bool branch_taken_0x6fda40 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x6fda40) {
            ctx->pc = 0x6FDA5Cu;
            goto label_6fda5c;
        }
    }
    ctx->pc = 0x6FDA48u;
    // 0x6fda48: 0x46011001  sub.s       $f0, $f2, $f1
    ctx->pc = 0x6fda48u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x6fda4c: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x6fda4cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x6fda50: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x6fda50u;
    if (ctx->f[2] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[2];
    // 0x6fda54: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6FDA54u;
    {
        const bool branch_taken_0x6fda54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6fda54) {
            ctx->pc = 0x6FDA78u;
            goto label_6fda78;
        }
    }
    ctx->pc = 0x6FDA5Cu;
label_6fda5c:
    // 0x6fda5c: 0x46160832  c.eq.s      $f1, $f22
    ctx->pc = 0x6fda5cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6fda60: 0x0  nop
    ctx->pc = 0x6fda60u;
    // NOP
    // 0x6fda64: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x6FDA64u;
    {
        const bool branch_taken_0x6fda64 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x6fda64) {
            ctx->pc = 0x6FDA78u;
            goto label_6fda78;
        }
    }
    ctx->pc = 0x6FDA6Cu;
    // 0x6fda6c: 0x46020801  sub.s       $f0, $f1, $f2
    ctx->pc = 0x6fda6cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x6fda70: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x6fda70u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x6fda74: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x6fda74u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
label_6fda78:
    // 0x6fda78: 0x4600a836  c.le.s      $f21, $f0
    ctx->pc = 0x6fda78u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6fda7c: 0x0  nop
    ctx->pc = 0x6fda7cu;
    // NOP
    // 0x6fda80: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x6FDA80u;
    {
        const bool branch_taken_0x6fda80 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6fda80) {
            ctx->pc = 0x6FDA84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6FDA80u;
            // 0x6fda84: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6FDA90u;
            goto label_6fda90;
        }
    }
    ctx->pc = 0x6FDA88u;
    // 0x6fda88: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6FDA88u;
    {
        const bool branch_taken_0x6fda88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FDA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FDA88u;
        // 0x6fda8c: 0xae510008  sw          $s1, 0x8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fda88) {
            ctx->pc = 0x6FDAA0u;
            goto label_6fdaa0;
        }
    }
    ctx->pc = 0x6FDA90u;
label_6fda90:
    // 0x6fda90: 0x26940004  addiu       $s4, $s4, 0x4
    ctx->pc = 0x6fda90u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    // 0x6fda94: 0x2e220006  sltiu       $v0, $s1, 0x6
    ctx->pc = 0x6fda94u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x6fda98: 0x1440ffcd  bnez        $v0, . + 4 + (-0x33 << 2)
    ctx->pc = 0x6FDA98u;
    {
        const bool branch_taken_0x6fda98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6FDA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FDA98u;
        // 0x6fda9c: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fda98) {
            ctx->pc = 0x6FD9D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6fd9d0;
        }
    }
    ctx->pc = 0x6FDAA0u;
label_6fdaa0:
    // 0x6fdaa0: 0x26c38328  addiu       $v1, $s6, -0x7CD8
    ctx->pc = 0x6fdaa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 4294935336));
label_6fdaa4:
    // 0x6fdaa4: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x6fdaa4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6fdaa8: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x6fdaa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x6fdaac: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x6fdaacu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6fdab0: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x6fdab0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6fdab4: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x6fdab4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x6fdab8: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x6fdab8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6fdabc: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x6fdabcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6fdac0: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x6fdac0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6fdac4: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x6fdac4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6fdac8: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x6fdac8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6fdacc: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x6fdaccu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6fdad0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fdad0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fdad4: 0xc7b600b0  lwc1        $f22, 0xB0($sp)
    ctx->pc = 0x6fdad4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x6fdad8: 0xc7b500a8  lwc1        $f21, 0xA8($sp)
    ctx->pc = 0x6fdad8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x6fdadc: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x6fdadcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x6fdae0: 0x3e00008  jr          $ra
    ctx->pc = 0x6FDAE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FDAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FDAE0u;
        // 0x6fdae4: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FDAE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FDAE8u;
    // 0x6fdae8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fdae8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6fdaec: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x6fdaecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x6fdaf0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fdaf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6fdaf4: 0x24428328  addiu       $v0, $v0, -0x7CD8
    ctx->pc = 0x6fdaf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935336));
    // 0x6fdaf8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x6fdaf8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6fdafc: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x6fdafcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x6fdb00: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x6fdb00u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x938330u));
    // 0x6fdb04: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x6fdb04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x6fdb08: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6fdb08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6fdb0c: 0xc1bd942  jal         func_6F6508
    ctx->pc = 0x6FDB0Cu;
    SET_GPR_U32(ctx, 31, 0x6FDB14u);
    ctx->pc = 0x6FDB10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FDB0Cu;
    // 0x6fdb10: 0xa046003c  sb          $a2, 0x3C($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 60), (uint8_t)GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6508u, 0x6FDB0Cu, 0x6FDB14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FDB14u;
label_6fdb14:
    // 0x6fdb14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fdb14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fdb18: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6fdb18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6fdb1c: 0x3e00008  jr          $ra
    ctx->pc = 0x6FDB1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FDB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FDB1Cu;
        // 0x6fdb20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FDB1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FDB24u;
    // 0x6fdb24: 0x0  nop
    ctx->pc = 0x6fdb24u;
    // NOP
    // 0x6fdb28: 0x3e00008  jr          $ra
    ctx->pc = 0x6FDB28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FDB28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FDB30u;
    // 0x6fdb30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fdb30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6fdb34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fdb34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6fdb38: 0xc1bf742  jal         func_6FDD08
    ctx->pc = 0x6FDB38u;
    SET_GPR_U32(ctx, 31, 0x6FDB40u);
    ctx->pc = 0x6FDD08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FDD08u, 0x6FDB38u, 0x6FDB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FDB40u;
label_6fdb40:
    // 0x6fdb40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fdb40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fdb44: 0x3e00008  jr          $ra
    ctx->pc = 0x6FDB44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FDB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FDB44u;
        // 0x6fdb48: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FDB44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FDB4Cu;
    // 0x6fdb4c: 0x0  nop
    ctx->pc = 0x6fdb4cu;
    // NOP
    // 0x6fdb50: 0x3e00008  jr          $ra
    ctx->pc = 0x6FDB50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FDB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FDB50u;
        // 0x6fdb54: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FDB50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FDB58u;
    // 0x6fdb58: 0x3e00008  jr          $ra
    ctx->pc = 0x6FDB58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FDB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FDB58u;
        // 0x6fdb5c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FDB58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FDB60u;
    // 0x6fdb60: 0x3e00008  jr          $ra
    ctx->pc = 0x6FDB60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FDB60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FDB68u;
    // 0x6fdb68: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6fdb68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6fdb6c: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x6fdb6cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6fdb70: 0x2445e028  addiu       $a1, $v0, -0x1FD8
    ctx->pc = 0x6fdb70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959144));
    // 0x6fdb74: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6fdb74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6fdb78: 0x10820010  beq         $a0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x6FDB78u;
    {
        const bool branch_taken_0x6fdb78 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6FDB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FDB78u;
        // 0x6fdb7c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fdb78) {
            ctx->pc = 0x6FDBBCu;
            goto label_6fdbbc;
        }
    }
    ctx->pc = 0x6FDB80u;
    // 0x6fdb80: 0x28820002  slti        $v0, $a0, 0x2
    ctx->pc = 0x6fdb80u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x6fdb84: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6FDB84u;
    {
        const bool branch_taken_0x6fdb84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FDB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FDB84u;
        // 0x6fdb88: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fdb84) {
            ctx->pc = 0x6FDB9Cu;
            goto label_6fdb9c;
        }
    }
    ctx->pc = 0x6FDB8Cu;
    // 0x6fdb8c: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6FDB8Cu;
    {
        const bool branch_taken_0x6fdb8c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FDB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FDB8Cu;
        // 0x6fdb90: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fdb8c) {
            ctx->pc = 0x6FDBB4u;
            goto label_6fdbb4;
        }
    }
    ctx->pc = 0x6FDB94u;
    // 0x6fdb94: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x6FDB94u;
    {
        const bool branch_taken_0x6fdb94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6fdb94) {
            ctx->pc = 0x6FDBDCu;
            goto label_6fdbdc;
        }
    }
    ctx->pc = 0x6FDB9Cu;
label_6fdb9c:
    // 0x6fdb9c: 0x10820009  beq         $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6FDB9Cu;
    {
        const bool branch_taken_0x6fdb9c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6FDBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FDB9Cu;
        // 0x6fdba0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fdb9c) {
            ctx->pc = 0x6FDBC4u;
            goto label_6fdbc4;
        }
    }
    ctx->pc = 0x6FDBA4u;
    // 0x6fdba4: 0x1082000a  beq         $a0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6FDBA4u;
    {
        const bool branch_taken_0x6fdba4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6FDBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FDBA4u;
        // 0x6fdba8: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fdba4) {
            ctx->pc = 0x6FDBD0u;
            goto label_6fdbd0;
        }
    }
    ctx->pc = 0x6FDBACu;
    // 0x6fdbac: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x6FDBACu;
    {
        const bool branch_taken_0x6fdbac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6fdbac) {
            ctx->pc = 0x6FDBDCu;
            goto label_6fdbdc;
        }
    }
    ctx->pc = 0x6FDBB4u;
label_6fdbb4:
    // 0x6fdbb4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6FDBB4u;
    {
        const bool branch_taken_0x6fdbb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FDBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FDBB4u;
        // 0x6fdbb8: 0x90a30004  lbu         $v1, 0x4($a1) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fdbb4) {
            ctx->pc = 0x6FDBD8u;
            goto label_6fdbd8;
        }
    }
    ctx->pc = 0x6FDBBCu;
label_6fdbbc:
    // 0x6fdbbc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6FDBBCu;
    {
        const bool branch_taken_0x6fdbbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FDBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FDBBCu;
        // 0x6fdbc0: 0x90a30005  lbu         $v1, 0x5($a1) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fdbbc) {
            ctx->pc = 0x6FDBD8u;
            goto label_6fdbd8;
        }
    }
    ctx->pc = 0x6FDBC4u;
label_6fdbc4:
    // 0x6fdbc4: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x6fdbc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x6fdbc8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6FDBC8u;
    {
        const bool branch_taken_0x6fdbc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FDBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FDBC8u;
        // 0x6fdbcc: 0x8c438328  lw          $v1, -0x7CD8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294935336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fdbc8) {
            ctx->pc = 0x6FDBD8u;
            goto label_6fdbd8;
        }
    }
    ctx->pc = 0x6FDBD0u;
label_6fdbd0:
    // 0x6fdbd0: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x6fdbd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x6fdbd4: 0x8c438330  lw          $v1, -0x7CD0($v0)
    ctx->pc = 0x6fdbd4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x938330u));
label_6fdbd8:
    // 0x6fdbd8: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x6fdbd8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_6fdbdc:
    // 0x6fdbdc: 0x3e00008  jr          $ra
    ctx->pc = 0x6FDBDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FDBDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FDBE4u;
    // 0x6fdbe4: 0x0  nop
    ctx->pc = 0x6fdbe4u;
    // NOP
    // 0x6fdbe8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6fdbe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6fdbec: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6fdbecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6fdbf0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6fdbf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6fdbf4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6fdbf4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fdbf8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6fdbf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x6fdbfc: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x6fdbfcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6fdc00: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x6fdc00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x6fdc04: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x6fdc04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fdc08: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6fdc08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6fdc0c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x6fdc0cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fdc10: 0x24492be8  addiu       $t1, $v0, 0x2BE8
    ctx->pc = 0x6fdc10u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 11240));
    // 0x6fdc14: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x6fdc14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6fdc18: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x6fdc18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6fdc1c: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x6fdc1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x6fdc20: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x6fdc20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x6fdc24: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x6fdc24u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x8F2BF4u));
    // 0x6fdc28: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x6fdc28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6fdc2c: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x6fdc2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6fdc30: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x6fdc30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6fdc34: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x6fdc34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6fdc38: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x6fdc38u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x6fdc3c: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x6fdc3cu;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x8F2BF5u));
    // 0x6fdc40: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x6fdc40u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x6fdc44: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x6fdc44u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x6fdc48: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6FDC48u;
    SET_GPR_U32(ctx, 31, 0x6FDC50u);
    ctx->pc = 0x6FDC4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FDC48u;
    // 0x6fdc4c: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6FDC48u, 0x6FDC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FDC50u;
label_6fdc50:
    // 0x6fdc50: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x6fdc50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x6fdc54: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x6fdc54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x6fdc58: 0x24458328  addiu       $a1, $v0, -0x7CD8
    ctx->pc = 0x6fdc58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935336));
    // 0x6fdc5c: 0x12030009  beq         $s0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x6FDC5Cu;
    {
        const bool branch_taken_0x6fdc5c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x6FDC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FDC5Cu;
        // 0x6fdc60: 0x8ca40008  lw          $a0, 0x8($a1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fdc5c) {
            ctx->pc = 0x6FDC84u;
            goto label_6fdc84;
        }
    }
    ctx->pc = 0x6FDC64u;
    // 0x6fdc64: 0x2a020005  slti        $v0, $s0, 0x5
    ctx->pc = 0x6fdc64u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x6fdc68: 0x5440001e  bnel        $v0, $zero, . + 4 + (0x1E << 2)
    ctx->pc = 0x6FDC68u;
    {
        const bool branch_taken_0x6fdc68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6fdc68) {
            ctx->pc = 0x6FDC6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6FDC68u;
            // 0x6fdc6c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6FDCE4u;
            goto label_6fdce4;
        }
    }
    ctx->pc = 0x6FDC70u;
    // 0x6fdc70: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x6fdc70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x6fdc74: 0x12020010  beq         $s0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x6FDC74u;
    {
        const bool branch_taken_0x6fdc74 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6FDC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FDC74u;
        // 0x6fdc78: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fdc74) {
            ctx->pc = 0x6FDCB8u;
            goto label_6fdcb8;
        }
    }
    ctx->pc = 0x6FDC7Cu;
    // 0x6fdc7c: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x6FDC7Cu;
    {
        const bool branch_taken_0x6fdc7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FDC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FDC7Cu;
        // 0x6fdc80: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fdc7c) {
            ctx->pc = 0x6FDCE4u;
            goto label_6fdce4;
        }
    }
    ctx->pc = 0x6FDC84u;
label_6fdc84:
    // 0x6fdc84: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x6fdc84u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6fdc88: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x6fdc88u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x6fdc8c: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x6fdc8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x6fdc90: 0x26109fa8  addiu       $s0, $s0, -0x6058
    ctx->pc = 0x6fdc90u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294942632));
    // 0x6fdc94: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x6FDC94u;
    SET_GPR_U32(ctx, 31, 0x6FDC9Cu);
    ctx->pc = 0x6FDC98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FDC94u;
    // 0x6fdc98: 0xc44c0024  lwc1        $f12, 0x24($v0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x6FDC94u, 0x6FDC9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FDC9Cu;
label_6fdc9c:
    // 0x6fdc9c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6fdc9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fdca0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x6fdca0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fdca4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6fdca4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fdca8: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6FDCA8u;
    SET_GPR_U32(ctx, 31, 0x6FDCB0u);
    ctx->pc = 0x6FDCACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FDCA8u;
    // 0x6fdcac: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6FDCA8u, 0x6FDCB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FDCB0u;
label_6fdcb0:
    // 0x6fdcb0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x6FDCB0u;
    {
        const bool branch_taken_0x6fdcb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FDCB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FDCB0u;
        // 0x6fdcb4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fdcb0) {
            ctx->pc = 0x6FDCE4u;
            goto label_6fdce4;
        }
    }
    ctx->pc = 0x6FDCB8u;
label_6fdcb8:
    // 0x6fdcb8: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x6fdcb8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x6fdcbc: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x6fdcbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x6fdcc0: 0x26109fb0  addiu       $s0, $s0, -0x6050
    ctx->pc = 0x6fdcc0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294942640));
    // 0x6fdcc4: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x6FDCC4u;
    SET_GPR_U32(ctx, 31, 0x6FDCCCu);
    ctx->pc = 0x6FDCC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FDCC4u;
    // 0x6fdcc8: 0xc44c000c  lwc1        $f12, 0xC($v0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x6FDCC4u, 0x6FDCCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FDCCCu;
label_6fdccc:
    // 0x6fdccc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6fdcccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fdcd0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x6fdcd0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fdcd4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6fdcd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fdcd8: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6FDCD8u;
    SET_GPR_U32(ctx, 31, 0x6FDCE0u);
    ctx->pc = 0x6FDCDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FDCD8u;
    // 0x6fdcdc: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6FDCD8u, 0x6FDCE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FDCE0u;
label_6fdce0:
    // 0x6fdce0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6fdce0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6fdce4:
    // 0x6fdce4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6fdce4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fdce8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6FDCE8u;
    SET_GPR_U32(ctx, 31, 0x6FDCF0u);
    ctx->pc = 0x6FDCECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FDCE8u;
    // 0x6fdcec: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6FDCE8u, 0x6FDCF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FDCF0u;
label_6fdcf0:
    // 0x6fdcf0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6fdcf0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6fdcf4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6fdcf4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6fdcf8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x6fdcf8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6fdcfc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6fdcfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6fdd00: 0x3e00008  jr          $ra
    ctx->pc = 0x6FDD00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FDD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FDD00u;
        // 0x6fdd04: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FDD00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FDD08u;
}
