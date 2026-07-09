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

// Function: FUN_00644800
// Address: 0x644800 - 0x644af0
void FUN_00644800_0x644800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00644800_0x644800");
#endif

    switch (ctx->pc) {
        case 0x644850u: goto label_644850;
        case 0x644864u: goto label_644864;
        case 0x644874u: goto label_644874;
        case 0x644898u: goto label_644898;
        case 0x6448b8u: goto label_6448b8;
        case 0x644908u: goto label_644908;
        case 0x644960u: goto label_644960;
        case 0x6449d0u: goto label_6449d0;
        case 0x644a08u: goto label_644a08;
        case 0x644a58u: goto label_644a58;
        case 0x644a88u: goto label_644a88;
        default: break;
    }

    ctx->pc = 0x644800u;

    // 0x644800: 0x27bdfd90  addiu       $sp, $sp, -0x270
    ctx->pc = 0x644800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966672));
    // 0x644804: 0x7fb00260  sq          $s0, 0x260($sp)
    ctx->pc = 0x644804u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 608), GPR_VEC(ctx, 16));
    // 0x644808: 0x7fb40220  sq          $s4, 0x220($sp)
    ctx->pc = 0x644808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 20));
    // 0x64480c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x64480cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x644810: 0x7fb60200  sq          $s6, 0x200($sp)
    ctx->pc = 0x644810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 22));
    // 0x644814: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x644814u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x644818: 0x7fb701f0  sq          $s7, 0x1F0($sp)
    ctx->pc = 0x644818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 23));
    // 0x64481c: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x64481cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x644820: 0x7fbe01e0  sq          $fp, 0x1E0($sp)
    ctx->pc = 0x644820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 30));
    // 0x644824: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x644824u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x644828: 0x7fb10250  sq          $s1, 0x250($sp)
    ctx->pc = 0x644828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 17));
    // 0x64482c: 0x100f02d  daddu       $fp, $t0, $zero
    ctx->pc = 0x64482cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x644830: 0x7fb20240  sq          $s2, 0x240($sp)
    ctx->pc = 0x644830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 18));
    // 0x644834: 0x7fb30230  sq          $s3, 0x230($sp)
    ctx->pc = 0x644834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 19));
    // 0x644838: 0x7fb50210  sq          $s5, 0x210($sp)
    ctx->pc = 0x644838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 21));
    // 0x64483c: 0xafa901c0  sw          $t1, 0x1C0($sp)
    ctx->pc = 0x64483cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 448), GPR_U32(ctx, 9));
    // 0x644840: 0xafaa01c4  sw          $t2, 0x1C4($sp)
    ctx->pc = 0x644840u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 452), GPR_U32(ctx, 10));
    // 0x644844: 0xffbf01d0  sd          $ra, 0x1D0($sp)
    ctx->pc = 0x644844u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 464), GPR_U64(ctx, 31));
    // 0x644848: 0xc18e808  jal         func_63A020
    ctx->pc = 0x644848u;
    SET_GPR_U32(ctx, 31, 0x644850u);
    ctx->pc = 0x64484Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x644848u;
    // 0x64484c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A020u, 0x644848u, 0x644850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x644850u;
label_644850:
    // 0x644850: 0x27b300c0  addiu       $s3, $sp, 0xC0
    ctx->pc = 0x644850u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x644854: 0x3055ffff  andi        $s5, $v0, 0xFFFF
    ctx->pc = 0x644854u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x644858: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x644858u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64485c: 0xc18e966  jal         func_63A598
    ctx->pc = 0x64485Cu;
    SET_GPR_U32(ctx, 31, 0x644864u);
    ctx->pc = 0x644860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64485Cu;
    // 0x644860: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A598u, 0x64485Cu, 0x644864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x644864u;
label_644864:
    // 0x644864: 0x27b20120  addiu       $s2, $sp, 0x120
    ctx->pc = 0x644864u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x644868: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x644868u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64486c: 0xc18e9a4  jal         func_63A690
    ctx->pc = 0x64486Cu;
    SET_GPR_U32(ctx, 31, 0x644874u);
    ctx->pc = 0x644870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64486Cu;
    // 0x644870: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A690u, 0x64486Cu, 0x644874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x644874u;
label_644874:
    // 0x644874: 0x27b10060  addiu       $s1, $sp, 0x60
    ctx->pc = 0x644874u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x644878: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x644878u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64487c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x64487cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x644880: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x644880u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x644884: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x644884u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x644888: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x644888u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64488c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x64488cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x644890: 0xc1910f2  jal         func_6443C8
    ctx->pc = 0x644890u;
    SET_GPR_U32(ctx, 31, 0x644898u);
    ctx->pc = 0x644894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x644890u;
    // 0x644894: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6443C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6443C8u, 0x644890u, 0x644898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x644898u;
label_644898:
    // 0x644898: 0x40582d  daddu       $t3, $v0, $zero
    ctx->pc = 0x644898u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64489c: 0x15600012  bnez        $t3, . + 4 + (0x12 << 2)
    ctx->pc = 0x64489Cu;
    {
        const bool branch_taken_0x64489c = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        ctx->pc = 0x6448A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64489Cu;
        // 0x6448a0: 0x2409ffff  addiu       $t1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64489c) {
            ctx->pc = 0x6448E8u;
            goto label_6448e8;
        }
    }
    ctx->pc = 0x6448A4u;
    // 0x6448a4: 0x12c00010  beqz        $s6, . + 4 + (0x10 << 2)
    ctx->pc = 0x6448A4u;
    {
        const bool branch_taken_0x6448a4 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x6448a4) {
            ctx->pc = 0x6448E8u;
            goto label_6448e8;
        }
    }
    ctx->pc = 0x6448ACu;
    // 0x6448ac: 0x175102b  sltu        $v0, $t3, $s5
    ctx->pc = 0x6448acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 11) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x6448b0: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x6448B0u;
    {
        const bool branch_taken_0x6448b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6448B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6448B0u;
        // 0x6448b4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6448b0) {
            ctx->pc = 0x6448E8u;
            goto label_6448e8;
        }
    }
    ctx->pc = 0x6448B8u;
label_6448b8:
    // 0x6448b8: 0x71080  sll         $v0, $a3, 2
    ctx->pc = 0x6448b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x6448bc: 0x24e40001  addiu       $a0, $a3, 0x1
    ctx->pc = 0x6448bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x6448c0: 0x561821  addu        $v1, $v0, $s6
    ctx->pc = 0x6448c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x6448c4: 0x3a22821  addu        $a1, $sp, $v0
    ctx->pc = 0x6448c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x6448c8: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x6448c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6448cc: 0x308700ff  andi        $a3, $a0, 0xFF
    ctx->pc = 0x6448ccu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x6448d0: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x6448d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x6448d4: 0xf5182b  sltu        $v1, $a3, $s5
    ctx->pc = 0x6448d4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x6448d8: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x6448d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x6448dc: 0x1460fff6  bnez        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x6448DCu;
    {
        const bool branch_taken_0x6448dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6448E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6448DCu;
        // 0x6448e0: 0xaca20000  sw          $v0, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6448dc) {
            ctx->pc = 0x6448B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6448b8;
        }
    }
    ctx->pc = 0x6448E4u;
    // 0x6448e4: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x6448e4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_6448e8:
    // 0x6448e8: 0x15600057  bnez        $t3, . + 4 + (0x57 << 2)
    ctx->pc = 0x6448E8u;
    {
        const bool branch_taken_0x6448e8 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        ctx->pc = 0x6448ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6448E8u;
        // 0x6448ec: 0x240affff  addiu       $t2, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6448e8) {
            ctx->pc = 0x644A48u;
            goto label_644a48;
        }
    }
    ctx->pc = 0x6448F0u;
    // 0x6448f0: 0x175682b  sltu        $t5, $t3, $s5
    ctx->pc = 0x6448f0u;
    SET_GPR_U64(ctx, 13, ((uint64_t)GPR_U64(ctx, 11) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x6448f4: 0x11a00015  beqz        $t5, . + 4 + (0x15 << 2)
    ctx->pc = 0x6448F4u;
    {
        const bool branch_taken_0x6448f4 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x6448F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6448F4u;
        // 0x6448f8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6448f4) {
            ctx->pc = 0x64494Cu;
            goto label_64494c;
        }
    }
    ctx->pc = 0x6448FCu;
    // 0x6448fc: 0x27a60180  addiu       $a2, $sp, 0x180
    ctx->pc = 0x6448fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
    // 0x644900: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x644900u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x644904: 0x72080  sll         $a0, $a3, 2
    ctx->pc = 0x644904u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_644908:
    // 0x644908: 0x3a41021  addu        $v0, $sp, $a0
    ctx->pc = 0x644908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
    // 0x64490c: 0x2642821  addu        $a1, $s3, $a0
    ctx->pc = 0x64490cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
    // 0x644910: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x644910u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x644914: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x644914u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x644918: 0x64182a  slt         $v1, $v1, $a0
    ctx->pc = 0x644918u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x64491c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x64491Cu;
    {
        const bool branch_taken_0x64491c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x644920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64491Cu;
        // 0x644920: 0xc71021  addu        $v0, $a2, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64491c) {
            ctx->pc = 0x644934u;
            goto label_644934;
        }
    }
    ctx->pc = 0x644924u;
    // 0x644924: 0x91827  nor         $v1, $zero, $t1
    ctx->pc = 0x644924u;
    SET_GPR_U64(ctx, 3, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 9)));
    // 0x644928: 0xa0480000  sb          $t0, 0x0($v0)
    ctx->pc = 0x644928u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 8));
    // 0x64492c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x64492Cu;
    {
        const bool branch_taken_0x64492c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x644930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64492Cu;
        // 0x644930: 0xe3480a  movz        $t1, $a3, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64492c) {
            ctx->pc = 0x644938u;
            goto label_644938;
        }
    }
    ctx->pc = 0x644934u;
label_644934:
    // 0x644934: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x644934u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
label_644938:
    // 0x644938: 0x24e20001  addiu       $v0, $a3, 0x1
    ctx->pc = 0x644938u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x64493c: 0x304700ff  andi        $a3, $v0, 0xFF
    ctx->pc = 0x64493cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x644940: 0xf5182b  sltu        $v1, $a3, $s5
    ctx->pc = 0x644940u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x644944: 0x1460fff0  bnez        $v1, . + 4 + (-0x10 << 2)
    ctx->pc = 0x644944u;
    {
        const bool branch_taken_0x644944 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x644948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x644944u;
        // 0x644948: 0x72080  sll         $a0, $a3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x644944) {
            ctx->pc = 0x644908u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_644908;
        }
    }
    ctx->pc = 0x64494Cu;
label_64494c:
    // 0x64494c: 0x12a00018  beqz        $s5, . + 4 + (0x18 << 2)
    ctx->pc = 0x64494Cu;
    {
        const bool branch_taken_0x64494c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x644950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64494Cu;
        // 0x644950: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64494c) {
            ctx->pc = 0x6449B0u;
            goto label_6449b0;
        }
    }
    ctx->pc = 0x644954u;
    // 0x644954: 0x27a801a0  addiu       $t0, $sp, 0x1A0
    ctx->pc = 0x644954u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
    // 0x644958: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x644958u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x64495c: 0x71080  sll         $v0, $a3, 2
    ctx->pc = 0x64495cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_644960:
    // 0x644960: 0x3a22021  addu        $a0, $sp, $v0
    ctx->pc = 0x644960u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x644964: 0x2223021  addu        $a2, $s1, $v0
    ctx->pc = 0x644964u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x644968: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x644968u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x64496c: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x64496cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x644970: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x644970u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x644974: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x644974u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x644978: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x644978u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x64497c: 0x65182a  slt         $v1, $v1, $a1
    ctx->pc = 0x64497cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x644980: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x644980u;
    {
        const bool branch_taken_0x644980 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x644984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x644980u;
        // 0x644984: 0x1071021  addu        $v0, $t0, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x644980) {
            ctx->pc = 0x644998u;
            goto label_644998;
        }
    }
    ctx->pc = 0x644988u;
    // 0x644988: 0xa1827  nor         $v1, $zero, $t2
    ctx->pc = 0x644988u;
    SET_GPR_U64(ctx, 3, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 10)));
    // 0x64498c: 0xa04c0000  sb          $t4, 0x0($v0)
    ctx->pc = 0x64498cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 12));
    // 0x644990: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x644990u;
    {
        const bool branch_taken_0x644990 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x644994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x644990u;
        // 0x644994: 0xe3500a  movz        $t2, $a3, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 10, GPR_VEC(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x644990) {
            ctx->pc = 0x64499Cu;
            goto label_64499c;
        }
    }
    ctx->pc = 0x644998u;
label_644998:
    // 0x644998: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x644998u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
label_64499c:
    // 0x64499c: 0x24e20001  addiu       $v0, $a3, 0x1
    ctx->pc = 0x64499cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x6449a0: 0x304700ff  andi        $a3, $v0, 0xFF
    ctx->pc = 0x6449a0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x6449a4: 0xf5182b  sltu        $v1, $a3, $s5
    ctx->pc = 0x6449a4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x6449a8: 0x1460ffed  bnez        $v1, . + 4 + (-0x13 << 2)
    ctx->pc = 0x6449A8u;
    {
        const bool branch_taken_0x6449a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6449ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6449A8u;
        // 0x6449ac: 0x71080  sll         $v0, $a3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6449a8) {
            ctx->pc = 0x644960u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_644960;
        }
    }
    ctx->pc = 0x6449B0u;
label_6449b0:
    // 0x6449b0: 0x15600025  bnez        $t3, . + 4 + (0x25 << 2)
    ctx->pc = 0x6449B0u;
    {
        const bool branch_taken_0x6449b0 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        if (branch_taken_0x6449b0) {
            ctx->pc = 0x644A48u;
            goto label_644a48;
        }
    }
    ctx->pc = 0x6449B8u;
    // 0x6449b8: 0x12e0000d  beqz        $s7, . + 4 + (0xD << 2)
    ctx->pc = 0x6449B8u;
    {
        const bool branch_taken_0x6449b8 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        if (branch_taken_0x6449b8) {
            ctx->pc = 0x6449F0u;
            goto label_6449f0;
        }
    }
    ctx->pc = 0x6449C0u;
    // 0x6449c0: 0x11a0000b  beqz        $t5, . + 4 + (0xB << 2)
    ctx->pc = 0x6449C0u;
    {
        const bool branch_taken_0x6449c0 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x6449C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6449C0u;
        // 0x6449c4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6449c0) {
            ctx->pc = 0x6449F0u;
            goto label_6449f0;
        }
    }
    ctx->pc = 0x6449C8u;
    // 0x6449c8: 0x27a60180  addiu       $a2, $sp, 0x180
    ctx->pc = 0x6449c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
    // 0x6449cc: 0x0  nop
    ctx->pc = 0x6449ccu;
    // NOP
label_6449d0:
    // 0x6449d0: 0xc71021  addu        $v0, $a2, $a3
    ctx->pc = 0x6449d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x6449d4: 0x2e71821  addu        $v1, $s7, $a3
    ctx->pc = 0x6449d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 7)));
    // 0x6449d8: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x6449d8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6449dc: 0x24e40001  addiu       $a0, $a3, 0x1
    ctx->pc = 0x6449dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x6449e0: 0x308700ff  andi        $a3, $a0, 0xFF
    ctx->pc = 0x6449e0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x6449e4: 0xf5102b  sltu        $v0, $a3, $s5
    ctx->pc = 0x6449e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x6449e8: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x6449E8u;
    {
        const bool branch_taken_0x6449e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6449ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6449E8u;
        // 0x6449ec: 0xa0650000  sb          $a1, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6449e8) {
            ctx->pc = 0x6449D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6449d0;
        }
    }
    ctx->pc = 0x6449F0u;
label_6449f0:
    // 0x6449f0: 0x13c0000e  beqz        $fp, . + 4 + (0xE << 2)
    ctx->pc = 0x6449F0u;
    {
        const bool branch_taken_0x6449f0 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x6449F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6449F0u;
        // 0x6449f4: 0x8fa201c0  lw          $v0, 0x1C0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 448)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6449f0) {
            ctx->pc = 0x644A2Cu;
            goto label_644a2c;
        }
    }
    ctx->pc = 0x6449F8u;
    // 0x6449f8: 0x12a0000c  beqz        $s5, . + 4 + (0xC << 2)
    ctx->pc = 0x6449F8u;
    {
        const bool branch_taken_0x6449f8 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x6449FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6449F8u;
        // 0x6449fc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6449f8) {
            ctx->pc = 0x644A2Cu;
            goto label_644a2c;
        }
    }
    ctx->pc = 0x644A00u;
    // 0x644a00: 0x27a601a0  addiu       $a2, $sp, 0x1A0
    ctx->pc = 0x644a00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
    // 0x644a04: 0x0  nop
    ctx->pc = 0x644a04u;
    // NOP
label_644a08:
    // 0x644a08: 0xc71021  addu        $v0, $a2, $a3
    ctx->pc = 0x644a08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x644a0c: 0x3c71821  addu        $v1, $fp, $a3
    ctx->pc = 0x644a0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 7)));
    // 0x644a10: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x644a10u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x644a14: 0x24e40001  addiu       $a0, $a3, 0x1
    ctx->pc = 0x644a14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x644a18: 0x308700ff  andi        $a3, $a0, 0xFF
    ctx->pc = 0x644a18u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x644a1c: 0xf5102b  sltu        $v0, $a3, $s5
    ctx->pc = 0x644a1cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x644a20: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x644A20u;
    {
        const bool branch_taken_0x644a20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x644A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x644A20u;
        // 0x644a24: 0xa0650000  sb          $a1, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x644a20) {
            ctx->pc = 0x644A08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_644a08;
        }
    }
    ctx->pc = 0x644A28u;
    // 0x644a28: 0x8fa201c0  lw          $v0, 0x1C0($sp)
    ctx->pc = 0x644a28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 448)));
label_644a2c:
    // 0x644a2c: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x644A2Cu;
    {
        const bool branch_taken_0x644a2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x644a2c) {
            ctx->pc = 0x644A30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x644A2Cu;
            // 0x644a30: 0xac490000  sw          $t1, 0x0($v0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 9));
            ctx->in_delay_slot = false;
            ctx->pc = 0x644A34u;
            goto label_644a34;
        }
    }
    ctx->pc = 0x644A34u;
label_644a34:
    // 0x644a34: 0x8fa201c4  lw          $v0, 0x1C4($sp)
    ctx->pc = 0x644a34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 452)));
    // 0x644a38: 0x54400020  bnel        $v0, $zero, . + 4 + (0x20 << 2)
    ctx->pc = 0x644A38u;
    {
        const bool branch_taken_0x644a38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x644a38) {
            ctx->pc = 0x644A3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x644A38u;
            // 0x644a3c: 0xac4a0000  sw          $t2, 0x0($v0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 10));
            ctx->in_delay_slot = false;
            ctx->pc = 0x644ABCu;
            goto label_644abc;
        }
    }
    ctx->pc = 0x644A40u;
    // 0x644a40: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x644A40u;
    {
        const bool branch_taken_0x644a40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x644A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x644A40u;
        // 0x644a44: 0x7bb00260  lq          $s0, 0x260($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 608)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x644a40) {
            ctx->pc = 0x644AC0u;
            goto label_644ac0;
        }
    }
    ctx->pc = 0x644A48u;
label_644a48:
    // 0x644a48: 0x12e0000a  beqz        $s7, . + 4 + (0xA << 2)
    ctx->pc = 0x644A48u;
    {
        const bool branch_taken_0x644a48 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        if (branch_taken_0x644a48) {
            ctx->pc = 0x644A74u;
            goto label_644a74;
        }
    }
    ctx->pc = 0x644A50u;
    // 0x644a50: 0x12a00008  beqz        $s5, . + 4 + (0x8 << 2)
    ctx->pc = 0x644A50u;
    {
        const bool branch_taken_0x644a50 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x644A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x644A50u;
        // 0x644a54: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x644a50) {
            ctx->pc = 0x644A74u;
            goto label_644a74;
        }
    }
    ctx->pc = 0x644A58u;
label_644a58:
    // 0x644a58: 0x24e20001  addiu       $v0, $a3, 0x1
    ctx->pc = 0x644a58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x644a5c: 0x2e71821  addu        $v1, $s7, $a3
    ctx->pc = 0x644a5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 7)));
    // 0x644a60: 0x304700ff  andi        $a3, $v0, 0xFF
    ctx->pc = 0x644a60u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x644a64: 0xf5102b  sltu        $v0, $a3, $s5
    ctx->pc = 0x644a64u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x644a68: 0x0  nop
    ctx->pc = 0x644a68u;
    // NOP
    // 0x644a6c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x644A6Cu;
    {
        const bool branch_taken_0x644a6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x644A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x644A6Cu;
        // 0x644a70: 0xa0600000  sb          $zero, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x644a6c) {
            ctx->pc = 0x644A58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_644a58;
        }
    }
    ctx->pc = 0x644A74u;
label_644a74:
    // 0x644a74: 0x13c0000c  beqz        $fp, . + 4 + (0xC << 2)
    ctx->pc = 0x644A74u;
    {
        const bool branch_taken_0x644a74 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x644A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x644A74u;
        // 0x644a78: 0x8fa201c0  lw          $v0, 0x1C0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 448)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x644a74) {
            ctx->pc = 0x644AA8u;
            goto label_644aa8;
        }
    }
    ctx->pc = 0x644A7Cu;
    // 0x644a7c: 0x12a0000a  beqz        $s5, . + 4 + (0xA << 2)
    ctx->pc = 0x644A7Cu;
    {
        const bool branch_taken_0x644a7c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x644A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x644A7Cu;
        // 0x644a80: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x644a7c) {
            ctx->pc = 0x644AA8u;
            goto label_644aa8;
        }
    }
    ctx->pc = 0x644A84u;
    // 0x644a84: 0x0  nop
    ctx->pc = 0x644a84u;
    // NOP
label_644a88:
    // 0x644a88: 0x24e20001  addiu       $v0, $a3, 0x1
    ctx->pc = 0x644a88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x644a8c: 0x3c71821  addu        $v1, $fp, $a3
    ctx->pc = 0x644a8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 7)));
    // 0x644a90: 0x304700ff  andi        $a3, $v0, 0xFF
    ctx->pc = 0x644a90u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x644a94: 0xf5102b  sltu        $v0, $a3, $s5
    ctx->pc = 0x644a94u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x644a98: 0x0  nop
    ctx->pc = 0x644a98u;
    // NOP
    // 0x644a9c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x644A9Cu;
    {
        const bool branch_taken_0x644a9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x644AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x644A9Cu;
        // 0x644aa0: 0xa0600000  sb          $zero, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x644a9c) {
            ctx->pc = 0x644A88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_644a88;
        }
    }
    ctx->pc = 0x644AA4u;
    // 0x644aa4: 0x8fa201c0  lw          $v0, 0x1C0($sp)
    ctx->pc = 0x644aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 448)));
label_644aa8:
    // 0x644aa8: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x644AA8u;
    {
        const bool branch_taken_0x644aa8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x644aa8) {
            ctx->pc = 0x644AACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x644AA8u;
            // 0x644aac: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x644AB0u;
            goto label_644ab0;
        }
    }
    ctx->pc = 0x644AB0u;
label_644ab0:
    // 0x644ab0: 0x8fa201c4  lw          $v0, 0x1C4($sp)
    ctx->pc = 0x644ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 452)));
    // 0x644ab4: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x644AB4u;
    {
        const bool branch_taken_0x644ab4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x644ab4) {
            ctx->pc = 0x644AB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x644AB4u;
            // 0x644ab8: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x644ABCu;
            goto label_644abc;
        }
    }
    ctx->pc = 0x644ABCu;
label_644abc:
    // 0x644abc: 0x7bb00260  lq          $s0, 0x260($sp)
    ctx->pc = 0x644abcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 608)));
label_644ac0:
    // 0x644ac0: 0x160102d  daddu       $v0, $t3, $zero
    ctx->pc = 0x644ac0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x644ac4: 0x7bb10250  lq          $s1, 0x250($sp)
    ctx->pc = 0x644ac4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x644ac8: 0x7bb20240  lq          $s2, 0x240($sp)
    ctx->pc = 0x644ac8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x644acc: 0x7bb30230  lq          $s3, 0x230($sp)
    ctx->pc = 0x644accu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x644ad0: 0x7bb40220  lq          $s4, 0x220($sp)
    ctx->pc = 0x644ad0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x644ad4: 0x7bb50210  lq          $s5, 0x210($sp)
    ctx->pc = 0x644ad4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x644ad8: 0x7bb60200  lq          $s6, 0x200($sp)
    ctx->pc = 0x644ad8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x644adc: 0x7bb701f0  lq          $s7, 0x1F0($sp)
    ctx->pc = 0x644adcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x644ae0: 0x7bbe01e0  lq          $fp, 0x1E0($sp)
    ctx->pc = 0x644ae0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x644ae4: 0xdfbf01d0  ld          $ra, 0x1D0($sp)
    ctx->pc = 0x644ae4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x644ae8: 0x3e00008  jr          $ra
    ctx->pc = 0x644AE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x644AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x644AE8u;
        // 0x644aec: 0x27bd0270  addiu       $sp, $sp, 0x270 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 624));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x644AE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x644AF0u;
}
