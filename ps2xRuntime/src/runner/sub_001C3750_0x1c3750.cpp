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

// Function: sub_001C3750
// Address: 0x1c3750 - 0x1c38b8
void sub_001C3750_0x1c3750(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C3750_0x1c3750");
#endif

    switch (ctx->pc) {
        case 0x1c3778u: goto label_1c3778;
        case 0x1c37a8u: goto label_1c37a8;
        case 0x1c37c8u: goto label_1c37c8;
        case 0x1c37e4u: goto label_1c37e4;
        case 0x1c3854u: goto label_1c3854;
        case 0x1c386cu: goto label_1c386c;
        case 0x1c3880u: goto label_1c3880;
        case 0x1c3894u: goto label_1c3894;
        default: break;
    }

    ctx->pc = 0x1c3750u;

    // 0x1c3750: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1c3750u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1c3754: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1c3754u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3758: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x1c3758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x1c375c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1c375cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3760: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x1c3760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x1c3764: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x1c3764u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x1c3768: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1c3768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1c376c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1c376cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1c3770: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x1C3770u;
    SET_GPR_U32(ctx, 31, 0x1C3778u);
    ctx->pc = 0x1C3774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C3770u;
    // 0x1c3774: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1C3770u, 0x1C3778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3778u;
label_1c3778:
    // 0x1c3778: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1c3778u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1c377c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1c377cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1c3780: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1c3780u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1c3784: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c3784u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c3788: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x1c3788u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x1c378c: 0x24a518d8  addiu       $a1, $a1, 0x18D8
    ctx->pc = 0x1c378cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6360));
    // 0x1c3790: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x1c3790u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x1c3794: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c3794u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3798: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x1c3798u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x1c379c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1c379cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c37a0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C37A0u;
    SET_GPR_U32(ctx, 31, 0x1C37A8u);
    ctx->pc = 0x1C37A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C37A0u;
    // 0x1c37a4: 0xafa00014  sw          $zero, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C37A0u, 0x1C37A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C37A8u;
label_1c37a8:
    // 0x1c37a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c37a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c37ac: 0x16000018  bnez        $s0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1C37ACu;
    {
        const bool branch_taken_0x1c37ac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C37B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C37ACu;
        // 0x1c37b0: 0x3c130012  lui         $s3, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c37ac) {
            ctx->pc = 0x1C3810u;
            goto label_1c3810;
        }
    }
    ctx->pc = 0x1C37B4u;
    // 0x1c37b4: 0x3c120091  lui         $s2, 0x91
    ctx->pc = 0x1c37b4u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)145 << 16));
    // 0x1c37b8: 0x26522e08  addiu       $s2, $s2, 0x2E08
    ctx->pc = 0x1c37b8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 11784));
    // 0x1c37bc: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x1c37bcu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    // 0x1c37c0: 0x26312e09  addiu       $s1, $s1, 0x2E09
    ctx->pc = 0x1c37c0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 11785));
    // 0x1c37c4: 0x0  nop
    ctx->pc = 0x1c37c4u;
    // NOP
label_1c37c8:
    // 0x1c37c8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c37c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c37cc: 0x26651918  addiu       $a1, $s3, 0x1918
    ctx->pc = 0x1c37ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 6424));
    // 0x1c37d0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1c37d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c37d4: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x1c37d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1c37d8: 0x27a80014  addiu       $t0, $sp, 0x14
    ctx->pc = 0x1c37d8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x1c37dc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C37DCu;
    SET_GPR_U32(ctx, 31, 0x1C37E4u);
    ctx->pc = 0x1C37E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C37DCu;
    // 0x1c37e0: 0x27a90018  addiu       $t1, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C37DCu, 0x1C37E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C37E4u;
label_1c37e4:
    // 0x1c37e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c37e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c37e8: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1C37E8u;
    {
        const bool branch_taken_0x1c37e8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C37ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C37E8u;
        // 0x1c37ec: 0x8fa20018  lw          $v0, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c37e8) {
            ctx->pc = 0x1C3810u;
            goto label_1c3810;
        }
    }
    ctx->pc = 0x1C37F0u;
    // 0x1c37f0: 0x93a50010  lbu         $a1, 0x10($sp)
    ctx->pc = 0x1c37f0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c37f4: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1c37f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1c37f8: 0x93a40014  lbu         $a0, 0x14($sp)
    ctx->pc = 0x1c37f8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1c37fc: 0x521821  addu        $v1, $v0, $s2
    ctx->pc = 0x1c37fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1c3800: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1c3800u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1c3804: 0xa0650000  sb          $a1, 0x0($v1)
    ctx->pc = 0x1c3804u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x1c3808: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x1C3808u;
    {
        const bool branch_taken_0x1c3808 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C380Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3808u;
        // 0x1c380c: 0xa0440000  sb          $a0, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3808) {
            ctx->pc = 0x1C37C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1c37c8;
        }
    }
    ctx->pc = 0x1C3810u;
label_1c3810:
    // 0x1c3810: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C3810u;
    {
        const bool branch_taken_0x1c3810 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3810u;
        // 0x1c3814: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3810) {
            ctx->pc = 0x1C3834u;
            goto label_1c3834;
        }
    }
    ctx->pc = 0x1C3818u;
    // 0x1c3818: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1c3818u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1c381c: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C381Cu;
    {
        const bool branch_taken_0x1c381c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C3820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C381Cu;
        // 0x1c3820: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c381c) {
            ctx->pc = 0x1C3834u;
            goto label_1c3834;
        }
    }
    ctx->pc = 0x1C3824u;
    // 0x1c3824: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C3824u;
    {
        const bool branch_taken_0x1c3824 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C3828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3824u;
        // 0x1c3828: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3824) {
            ctx->pc = 0x1C3834u;
            goto label_1c3834;
        }
    }
    ctx->pc = 0x1C382Cu;
    // 0x1c382c: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C382Cu;
    {
        const bool branch_taken_0x1c382c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C3830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C382Cu;
        // 0x1c3830: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c382c) {
            ctx->pc = 0x1C383Cu;
            goto label_1c383c;
        }
    }
    ctx->pc = 0x1C3834u;
label_1c3834:
    // 0x1c3834: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1c3834u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c3838: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c3838u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1c383c:
    // 0x1c383c: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C383Cu;
    {
        const bool branch_taken_0x1c383c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C3840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C383Cu;
        // 0x1c3840: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c383c) {
            ctx->pc = 0x1C385Cu;
            goto label_1c385c;
        }
    }
    ctx->pc = 0x1C3844u;
    // 0x1c3844: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1C3844u;
    {
        const bool branch_taken_0x1c3844 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3844u;
        // 0x1c3848: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3844) {
            ctx->pc = 0x1C386Cu;
            goto label_1c386c;
        }
    }
    ctx->pc = 0x1C384Cu;
    // 0x1c384c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1C384Cu;
    SET_GPR_U32(ctx, 31, 0x1C3854u);
    ctx->pc = 0x1C3850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C384Cu;
    // 0x1c3850: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1C384Cu, 0x1C3854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3854u;
label_1c3854:
    // 0x1c3854: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1C3854u;
    {
        const bool branch_taken_0x1c3854 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3854u;
        // 0x1c3858: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3854) {
            ctx->pc = 0x1C386Cu;
            goto label_1c386c;
        }
    }
    ctx->pc = 0x1C385Cu;
label_1c385c:
    // 0x1c385c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C385Cu;
    {
        const bool branch_taken_0x1c385c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c385c) {
            ctx->pc = 0x1C386Cu;
            goto label_1c386c;
        }
    }
    ctx->pc = 0x1C3864u;
    // 0x1c3864: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1C3864u;
    SET_GPR_U32(ctx, 31, 0x1C386Cu);
    ctx->pc = 0x1C3868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C3864u;
    // 0x1c3868: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1C3864u, 0x1C386Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C386Cu;
label_1c386c:
    // 0x1c386c: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C386Cu;
    {
        const bool branch_taken_0x1c386c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C3870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C386Cu;
        // 0x1c3870: 0x3c054f43  lui         $a1, 0x4F43 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20291 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c386c) {
            ctx->pc = 0x1C3888u;
            goto label_1c3888;
        }
    }
    ctx->pc = 0x1C3874u;
    // 0x1c3874: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c3874u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3878: 0xc19ba7c  jal         func_66E9F0
    ctx->pc = 0x1C3878u;
    SET_GPR_U32(ctx, 31, 0x1C3880u);
    ctx->pc = 0x1C387Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C3878u;
    // 0x1c387c: 0x34a54f43  ori         $a1, $a1, 0x4F43 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20291);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66E9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E9F0u, 0x1C3878u, 0x1C3880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3880u;
label_1c3880:
    // 0x1c3880: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1C3880u;
    {
        const bool branch_taken_0x1c3880 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3880u;
        // 0x1c3884: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3880) {
            ctx->pc = 0x1C3894u;
            goto label_1c3894;
        }
    }
    ctx->pc = 0x1C3888u;
label_1c3888:
    // 0x1c3888: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c3888u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c388c: 0xc19ba7c  jal         func_66E9F0
    ctx->pc = 0x1C388Cu;
    SET_GPR_U32(ctx, 31, 0x1C3894u);
    ctx->pc = 0x1C3890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C388Cu;
    // 0x1c3890: 0x34a54f43  ori         $a1, $a1, 0x4F43 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20291);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66E9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E9F0u, 0x1C388Cu, 0x1C3894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3894u;
label_1c3894:
    // 0x1c3894: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1c3894u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3898: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x1c3898u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c389c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x1c389cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1c38a0: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x1c38a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c38a4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1c38a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c38a8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1c38a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c38ac: 0x3e00008  jr          $ra
    ctx->pc = 0x1C38ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C38B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C38ACu;
        // 0x1c38b0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C38ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C38B4u;
    // 0x1c38b4: 0x0  nop
    ctx->pc = 0x1c38b4u;
    // NOP
}
