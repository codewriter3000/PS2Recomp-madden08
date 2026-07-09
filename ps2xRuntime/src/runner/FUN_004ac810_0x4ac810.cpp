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

// Function: FUN_004ac810
// Address: 0x4ac810 - 0x4ac960
void FUN_004ac810_0x4ac810(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004ac810_0x4ac810");
#endif

    switch (ctx->pc) {
        case 0x4ac858u: goto label_4ac858;
        case 0x4ac898u: goto label_4ac898;
        case 0x4ac8a4u: goto label_4ac8a4;
        case 0x4ac8d0u: goto label_4ac8d0;
        case 0x4ac8f4u: goto label_4ac8f4;
        case 0x4ac904u: goto label_4ac904;
        case 0x4ac91cu: goto label_4ac91c;
        default: break;
    }

    ctx->pc = 0x4ac810u;

    // 0x4ac810: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x4ac810u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x4ac814: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x4ac814u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x4ac818: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x4ac818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x4ac81c: 0x120802d  daddu       $s0, $t1, $zero
    ctx->pc = 0x4ac81cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ac820: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x4ac820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x4ac824: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x4ac824u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ac828: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x4ac828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x4ac82c: 0x30b2ffff  andi        $s2, $a1, 0xFFFF
    ctx->pc = 0x4ac82cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x4ac830: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x4ac830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x4ac834: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x4ac834u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ac838: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x4ac838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x4ac83c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4ac83cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ac840: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x4ac840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x4ac844: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x4ac844u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ac848: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4ac848u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4ac84c: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x4ac84cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ac850: 0xc1ea97e  jal         func_7AA5F8
    ctx->pc = 0x4AC850u;
    SET_GPR_U32(ctx, 31, 0x4AC858u);
    ctx->pc = 0x4AC854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AC850u;
    // 0x4ac854: 0x8e240324  lw          $a0, 0x324($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA5F8u, 0x4AC850u, 0x4AC858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AC858u;
label_4ac858:
    // 0x4ac858: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x4ac858u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ac85c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4ac85cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ac860: 0x52020031  beql        $s0, $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x4AC860u;
    {
        const bool branch_taken_0x4ac860 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x4ac860) {
            ctx->pc = 0x4AC864u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4AC860u;
            // 0x4ac864: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4AC928u;
            goto label_4ac928;
        }
    }
    ctx->pc = 0x4AC868u;
    // 0x4ac868: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4AC868u;
    {
        const bool branch_taken_0x4ac868 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AC86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AC868u;
        // 0x4ac86c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ac868) {
            ctx->pc = 0x4AC888u;
            goto label_4ac888;
        }
    }
    ctx->pc = 0x4AC870u;
    // 0x4ac870: 0x12020022  beq         $s0, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x4AC870u;
    {
        const bool branch_taken_0x4ac870 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4AC874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AC870u;
        // 0x4ac874: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ac870) {
            ctx->pc = 0x4AC8FCu;
            goto label_4ac8fc;
        }
    }
    ctx->pc = 0x4AC878u;
    // 0x4ac878: 0x1202002a  beq         $s0, $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x4AC878u;
    {
        const bool branch_taken_0x4ac878 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4AC87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AC878u;
        // 0x4ac87c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ac878) {
            ctx->pc = 0x4AC924u;
            goto label_4ac924;
        }
    }
    ctx->pc = 0x4AC880u;
    // 0x4ac880: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x4AC880u;
    {
        const bool branch_taken_0x4ac880 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AC884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AC880u;
        // 0x4ac884: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ac880) {
            ctx->pc = 0x4AC93Cu;
            goto label_4ac93c;
        }
    }
    ctx->pc = 0x4AC888u;
label_4ac888:
    // 0x4ac888: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x4ac888u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x4ac88c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x4ac88cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ac890: 0xc1ea9e2  jal         func_7AA788
    ctx->pc = 0x4AC890u;
    SET_GPR_U32(ctx, 31, 0x4AC898u);
    ctx->pc = 0x4AC894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AC890u;
    // 0x4ac894: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA788u, 0x4AC890u, 0x4AC898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AC898u;
label_4ac898:
    // 0x4ac898: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4ac898u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ac89c: 0xc14e1ca  jal         func_538728
    ctx->pc = 0x4AC89Cu;
    SET_GPR_U32(ctx, 31, 0x4AC8A4u);
    ctx->pc = 0x4AC8A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AC89Cu;
    // 0x4ac8a0: 0x262503fc  addiu       $a1, $s1, 0x3FC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1020));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538728u, 0x4AC89Cu, 0x4AC8A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AC8A4u;
label_4ac8a4:
    // 0x4ac8a4: 0x280c0  sll         $s0, $v0, 3
    ctx->pc = 0x4ac8a4u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x4ac8a8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4ac8a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4ac8ac: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4ac8acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4ac8b0: 0x2701021  addu        $v0, $s3, $s0
    ctx->pc = 0x4ac8b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    // 0x4ac8b4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x4ac8b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ac8b8: 0x94460004  lhu         $a2, 0x4($v0)
    ctx->pc = 0x4ac8b8u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x4ac8bc: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x4ac8bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ac8c0: 0x94470006  lhu         $a3, 0x6($v0)
    ctx->pc = 0x4ac8c0u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x4ac8c4: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x4ac8c4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ac8c8: 0xc1e9684  jal         func_7A5A10
    ctx->pc = 0x4AC8C8u;
    SET_GPR_U32(ctx, 31, 0x4AC8D0u);
    ctx->pc = 0x4AC8CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AC8C8u;
    // 0x4ac8cc: 0x220482d  daddu       $t1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5A10u, 0x4AC8C8u, 0x4AC8D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AC8D0u;
label_4ac8d0:
    // 0x4ac8d0: 0xae820010  sw          $v0, 0x10($s4)
    ctx->pc = 0x4ac8d0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 2));
    // 0x4ac8d4: 0x2708021  addu        $s0, $s3, $s0
    ctx->pc = 0x4ac8d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    // 0x4ac8d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4ac8d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ac8dc: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x4ac8dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ac8e0: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x4ac8e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4ac8e4: 0x34420200  ori         $v0, $v0, 0x200
    ctx->pc = 0x4ac8e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)512);
    // 0x4ac8e8: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x4ac8e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x4ac8ec: 0xc12b17a  jal         func_4AC5E8
    ctx->pc = 0x4AC8ECu;
    SET_GPR_U32(ctx, 31, 0x4AC8F4u);
    ctx->pc = 0x4AC8F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AC8ECu;
    // 0x4ac8f0: 0x8e060008  lw          $a2, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AC5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AC5E8u, 0x4AC8ECu, 0x4AC8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AC8F4u;
label_4ac8f4:
    // 0x4ac8f4: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x4AC8F4u;
    {
        const bool branch_taken_0x4ac8f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AC8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AC8F4u;
        // 0x4ac8f8: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ac8f4) {
            ctx->pc = 0x4AC938u;
            goto label_4ac938;
        }
    }
    ctx->pc = 0x4AC8FCu;
label_4ac8fc:
    // 0x4ac8fc: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4AC8FCu;
    SET_GPR_U32(ctx, 31, 0x4AC904u);
    ctx->pc = 0x4AC900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AC8FCu;
    // 0x4ac900: 0x8e240324  lw          $a0, 0x324($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4AC8FCu, 0x4AC904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AC904u;
label_4ac904:
    // 0x4ac904: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4ac904u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4ac908: 0x1452000b  bne         $v0, $s2, . + 4 + (0xB << 2)
    ctx->pc = 0x4AC908u;
    {
        const bool branch_taken_0x4ac908 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x4AC90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AC908u;
        // 0x4ac90c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ac908) {
            ctx->pc = 0x4AC938u;
            goto label_4ac938;
        }
    }
    ctx->pc = 0x4AC910u;
    // 0x4ac910: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4ac910u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ac914: 0xc12b162  jal         func_4AC588
    ctx->pc = 0x4AC914u;
    SET_GPR_U32(ctx, 31, 0x4AC91Cu);
    ctx->pc = 0x4AC918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AC914u;
    // 0x4ac918: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AC588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AC588u, 0x4AC914u, 0x4AC91Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AC91Cu;
label_4ac91c:
    // 0x4ac91c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4AC91Cu;
    {
        const bool branch_taken_0x4ac91c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AC920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AC91Cu;
        // 0x4ac920: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ac91c) {
            ctx->pc = 0x4AC938u;
            goto label_4ac938;
        }
    }
    ctx->pc = 0x4AC924u;
label_4ac924:
    // 0x4ac924: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x4ac924u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_4ac928:
    // 0x4ac928: 0x2403fdff  addiu       $v1, $zero, -0x201
    ctx->pc = 0x4ac928u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
    // 0x4ac92c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4ac92cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4ac930: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x4ac930u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x4ac934: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x4ac934u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_4ac938:
    // 0x4ac938: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4ac938u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4ac93c:
    // 0x4ac93c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x4ac93cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4ac940: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x4ac940u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4ac944: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x4ac944u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4ac948: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x4ac948u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4ac94c: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x4ac94cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4ac950: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x4ac950u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4ac954: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4ac954u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4ac958: 0x3e00008  jr          $ra
    ctx->pc = 0x4AC958u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4AC95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AC958u;
        // 0x4ac95c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4AC958u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4AC960u;
}
