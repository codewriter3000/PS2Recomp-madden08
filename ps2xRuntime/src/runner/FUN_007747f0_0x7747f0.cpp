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

// Function: FUN_007747f0
// Address: 0x7747f0 - 0x774920
void FUN_007747f0_0x7747f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007747f0_0x7747f0");
#endif

    switch (ctx->pc) {
        case 0x774828u: goto label_774828;
        case 0x774838u: goto label_774838;
        case 0x774850u: goto label_774850;
        case 0x774860u: goto label_774860;
        case 0x77487cu: goto label_77487c;
        case 0x77488cu: goto label_77488c;
        case 0x7748b0u: goto label_7748b0;
        case 0x7748c0u: goto label_7748c0;
        case 0x7748dcu: goto label_7748dc;
        case 0x7748ecu: goto label_7748ec;
        default: break;
    }

    ctx->pc = 0x7747f0u;

    // 0x7747f0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x7747f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x7747f4: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x7747f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x7747f8: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x7747f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x7747fc: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x7747fcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x774800: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x774800u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x774804: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x774804u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x774808: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x774808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x77480c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x77480cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x774810: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x774810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x774814: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x774814u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x774818: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x774818u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77481c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x77481cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x774820: 0xc1f88d2  jal         func_7E2348
    ctx->pc = 0x774820u;
    SET_GPR_U32(ctx, 31, 0x774828u);
    ctx->pc = 0x774824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x774820u;
    // 0x774824: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E2348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E2348u, 0x774820u, 0x774828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x774828u;
label_774828:
    // 0x774828: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x774828u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77482c: 0x3205ffff  andi        $a1, $s0, 0xFFFF
    ctx->pc = 0x77482cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x774830: 0xc1f88d2  jal         func_7E2348
    ctx->pc = 0x774830u;
    SET_GPR_U32(ctx, 31, 0x774838u);
    ctx->pc = 0x774834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x774830u;
    // 0x774834: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E2348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E2348u, 0x774830u, 0x774838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x774838u;
label_774838:
    // 0x774838: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x774838u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77483c: 0x96420002  lhu         $v0, 0x2($s2)
    ctx->pc = 0x77483cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x774840: 0x50400017  beql        $v0, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x774840u;
    {
        const bool branch_taken_0x774840 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x774840) {
            ctx->pc = 0x774844u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x774840u;
            // 0x774844: 0x96420000  lhu         $v0, 0x0($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7748A0u;
            goto label_7748a0;
        }
    }
    ctx->pc = 0x774848u;
    // 0x774848: 0x96450004  lhu         $a1, 0x4($s2)
    ctx->pc = 0x774848u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x77484c: 0x0  nop
    ctx->pc = 0x77484cu;
    // NOP
label_774850:
    // 0x774850: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x774850u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x774854: 0xb12821  addu        $a1, $a1, $s1
    ctx->pc = 0x774854u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    // 0x774858: 0xc1f88f4  jal         func_7E23D0
    ctx->pc = 0x774858u;
    SET_GPR_U32(ctx, 31, 0x774860u);
    ctx->pc = 0x77485Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x774858u;
    // 0x77485c: 0x30a5ffff  andi        $a1, $a1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E23D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E23D0u, 0x774858u, 0x774860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x774860u;
label_774860:
    // 0x774860: 0x96650004  lhu         $a1, 0x4($s3)
    ctx->pc = 0x774860u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x774864: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x774864u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x774868: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x774868u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77486c: 0xb12821  addu        $a1, $a1, $s1
    ctx->pc = 0x77486cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    // 0x774870: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x774870u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x774874: 0xc1f88f4  jal         func_7E23D0
    ctx->pc = 0x774874u;
    SET_GPR_U32(ctx, 31, 0x77487Cu);
    ctx->pc = 0x774878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x774874u;
    // 0x774878: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E23D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E23D0u, 0x774874u, 0x77487Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77487Cu;
label_77487c:
    // 0x77487c: 0x8c45000c  lw          $a1, 0xC($v0)
    ctx->pc = 0x77487cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x774880: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x774880u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x774884: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x774884u;
    SET_GPR_U32(ctx, 31, 0x77488Cu);
    ctx->pc = 0x774888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x774884u;
    // 0x774888: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x774884u, 0x77488Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77488Cu;
label_77488c:
    // 0x77488c: 0x96430002  lhu         $v1, 0x2($s2)
    ctx->pc = 0x77488cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x774890: 0x223182a  slt         $v1, $s1, $v1
    ctx->pc = 0x774890u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x774894: 0x5460ffee  bnel        $v1, $zero, . + 4 + (-0x12 << 2)
    ctx->pc = 0x774894u;
    {
        const bool branch_taken_0x774894 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x774894) {
            ctx->pc = 0x774898u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x774894u;
            // 0x774898: 0x96450004  lhu         $a1, 0x4($s2) (Delay Slot)
            SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x774850u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_774850;
        }
    }
    ctx->pc = 0x77489Cu;
    // 0x77489c: 0x96420000  lhu         $v0, 0x0($s2)
    ctx->pc = 0x77489cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
label_7748a0:
    // 0x7748a0: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x7748A0u;
    {
        const bool branch_taken_0x7748a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7748A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7748A0u;
        // 0x7748a4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7748a0) {
            ctx->pc = 0x7748FCu;
            goto label_7748fc;
        }
    }
    ctx->pc = 0x7748A8u;
    // 0x7748a8: 0x96450008  lhu         $a1, 0x8($s2)
    ctx->pc = 0x7748a8u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x7748ac: 0x0  nop
    ctx->pc = 0x7748acu;
    // NOP
label_7748b0:
    // 0x7748b0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7748b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7748b4: 0xb12821  addu        $a1, $a1, $s1
    ctx->pc = 0x7748b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    // 0x7748b8: 0xc1f891c  jal         func_7E2470
    ctx->pc = 0x7748B8u;
    SET_GPR_U32(ctx, 31, 0x7748C0u);
    ctx->pc = 0x7748BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7748B8u;
    // 0x7748bc: 0x30a5ffff  andi        $a1, $a1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E2470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E2470u, 0x7748B8u, 0x7748C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7748C0u;
label_7748c0:
    // 0x7748c0: 0x96650008  lhu         $a1, 0x8($s3)
    ctx->pc = 0x7748c0u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x7748c4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7748c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7748c8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x7748c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7748cc: 0xb12821  addu        $a1, $a1, $s1
    ctx->pc = 0x7748ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    // 0x7748d0: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x7748d0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x7748d4: 0xc1f891c  jal         func_7E2470
    ctx->pc = 0x7748D4u;
    SET_GPR_U32(ctx, 31, 0x7748DCu);
    ctx->pc = 0x7748D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7748D4u;
    // 0x7748d8: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E2470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E2470u, 0x7748D4u, 0x7748DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7748DCu;
label_7748dc:
    // 0x7748dc: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x7748dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x7748e0: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x7748e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7748e4: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x7748E4u;
    SET_GPR_U32(ctx, 31, 0x7748ECu);
    ctx->pc = 0x7748E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7748E4u;
    // 0x7748e8: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x7748E4u, 0x7748ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7748ECu;
label_7748ec:
    // 0x7748ec: 0x96430000  lhu         $v1, 0x0($s2)
    ctx->pc = 0x7748ecu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7748f0: 0x223182a  slt         $v1, $s1, $v1
    ctx->pc = 0x7748f0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x7748f4: 0x5460ffee  bnel        $v1, $zero, . + 4 + (-0x12 << 2)
    ctx->pc = 0x7748F4u;
    {
        const bool branch_taken_0x7748f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x7748f4) {
            ctx->pc = 0x7748F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7748F4u;
            // 0x7748f8: 0x96450008  lhu         $a1, 0x8($s2) (Delay Slot)
            SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7748B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7748b0;
        }
    }
    ctx->pc = 0x7748FCu;
label_7748fc:
    // 0x7748fc: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x7748fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x774900: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x774900u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x774904: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x774904u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x774908: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x774908u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x77490c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x77490cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x774910: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x774910u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x774914: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x774914u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x774918: 0x3e00008  jr          $ra
    ctx->pc = 0x774918u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x77491Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x774918u;
        // 0x77491c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x774918u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x774920u;
}
