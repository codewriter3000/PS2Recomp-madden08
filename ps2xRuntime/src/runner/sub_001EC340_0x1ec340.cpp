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

// Function: sub_001EC340
// Address: 0x1ec340 - 0x1ec4a8
void sub_001EC340_0x1ec340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EC340_0x1ec340");
#endif

    switch (ctx->pc) {
        case 0x1ec368u: goto label_1ec368;
        case 0x1ec39cu: goto label_1ec39c;
        case 0x1ec3b8u: goto label_1ec3b8;
        case 0x1ec3d4u: goto label_1ec3d4;
        case 0x1ec3e8u: goto label_1ec3e8;
        case 0x1ec41cu: goto label_1ec41c;
        case 0x1ec46cu: goto label_1ec46c;
        case 0x1ec484u: goto label_1ec484;
        default: break;
    }

    ctx->pc = 0x1ec340u;

    // 0x1ec340: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1ec340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1ec344: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1ec344u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec348: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x1ec348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x1ec34c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1ec34cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec350: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x1ec350u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x1ec354: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x1ec354u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x1ec358: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1ec358u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1ec35c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1ec35cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1ec360: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x1EC360u;
    SET_GPR_U32(ctx, 31, 0x1EC368u);
    ctx->pc = 0x1EC364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC360u;
    // 0x1ec364: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1EC360u, 0x1EC368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC368u;
label_1ec368:
    // 0x1ec368: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1ec368u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1ec36c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1ec36cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1ec370: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1ec370u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1ec374: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1ec374u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1ec378: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x1ec378u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x1ec37c: 0x24a5de38  addiu       $a1, $a1, -0x21C8
    ctx->pc = 0x1ec37cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958648));
    // 0x1ec380: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x1ec380u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x1ec384: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ec384u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec388: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x1ec388u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x1ec38c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1ec38cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec390: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x1ec390u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x1ec394: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EC394u;
    SET_GPR_U32(ctx, 31, 0x1EC39Cu);
    ctx->pc = 0x1EC398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC394u;
    // 0x1ec398: 0xafa0001c  sw          $zero, 0x1C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EC394u, 0x1EC39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC39Cu;
label_1ec39c:
    // 0x1ec39c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ec39cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec3a0: 0x16000021  bnez        $s0, . + 4 + (0x21 << 2)
    ctx->pc = 0x1EC3A0u;
    {
        const bool branch_taken_0x1ec3a0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EC3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC3A0u;
        // 0x1ec3a4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec3a0) {
            ctx->pc = 0x1EC428u;
            goto label_1ec428;
        }
    }
    ctx->pc = 0x1EC3A8u;
    // 0x1ec3a8: 0x3c130013  lui         $s3, 0x13
    ctx->pc = 0x1ec3a8u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)19 << 16));
    // 0x1ec3ac: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x1ec3acu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ec3b0: 0x3c110013  lui         $s1, 0x13
    ctx->pc = 0x1ec3b0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)19 << 16));
    // 0x1ec3b4: 0x0  nop
    ctx->pc = 0x1ec3b4u;
    // NOP
label_1ec3b8:
    // 0x1ec3b8: 0x2665de68  addiu       $a1, $s3, -0x2198
    ctx->pc = 0x1ec3b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294958696));
    // 0x1ec3bc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1ec3bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec3c0: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x1ec3c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ec3c4: 0x27a80014  addiu       $t0, $sp, 0x14
    ctx->pc = 0x1ec3c4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x1ec3c8: 0x27a90018  addiu       $t1, $sp, 0x18
    ctx->pc = 0x1ec3c8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x1ec3cc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EC3CCu;
    SET_GPR_U32(ctx, 31, 0x1EC3D4u);
    ctx->pc = 0x1EC3D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC3CCu;
    // 0x1ec3d0: 0x27aa001c  addiu       $t2, $sp, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EC3CCu, 0x1EC3D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC3D4u;
label_1ec3d4:
    // 0x1ec3d4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ec3d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec3d8: 0x16000013  bnez        $s0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1EC3D8u;
    {
        const bool branch_taken_0x1ec3d8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ec3d8) {
            ctx->pc = 0x1EC428u;
            goto label_1ec428;
        }
    }
    ctx->pc = 0x1EC3E0u;
    // 0x1ec3e0: 0xc07baec  jal         func_1EEBB0
    ctx->pc = 0x1EC3E0u;
    SET_GPR_U32(ctx, 31, 0x1EC3E8u);
    ctx->pc = 0x1EC3E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC3E0u;
    // 0x1ec3e4: 0x8fa40014  lw          $a0, 0x14($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EEBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEBB0u, 0x1EC3E0u, 0x1EC3E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC3E8u;
label_1ec3e8:
    // 0x1ec3e8: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x1ec3e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1ec3ec: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1ec3ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec3f0: 0x8fa3001c  lw          $v1, 0x1C($sp)
    ctx->pc = 0x1ec3f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x1ec3f4: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1ec3f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec3f8: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x1ec3f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x1ec3fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ec3fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec400: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x1ec400u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1ec404: 0x8fa80010  lw          $t0, 0x10($sp)
    ctx->pc = 0x1ec404u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ec408: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1ec408u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ec40c: 0x2625dec0  addiu       $a1, $s1, -0x2140
    ctx->pc = 0x1ec40cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4294958784));
    // 0x1ec410: 0x202182a  slt         $v1, $s0, $v0
    ctx->pc = 0x1ec410u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1ec414: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EC414u;
    SET_GPR_U32(ctx, 31, 0x1EC41Cu);
    ctx->pc = 0x1EC418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC414u;
    // 0x1ec418: 0x43380b  movn        $a3, $v0, $v1 (Delay Slot)
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EC414u, 0x1EC41Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC41Cu;
label_1ec41c:
    // 0x1ec41c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ec41cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec420: 0x1200ffe5  beqz        $s0, . + 4 + (-0x1B << 2)
    ctx->pc = 0x1EC420u;
    {
        const bool branch_taken_0x1ec420 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EC424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC420u;
        // 0x1ec424: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec420) {
            ctx->pc = 0x1EC3B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1ec3b8;
        }
    }
    ctx->pc = 0x1EC428u;
label_1ec428:
    // 0x1ec428: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1EC428u;
    {
        const bool branch_taken_0x1ec428 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EC42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC428u;
        // 0x1ec42c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec428) {
            ctx->pc = 0x1EC44Cu;
            goto label_1ec44c;
        }
    }
    ctx->pc = 0x1EC430u;
    // 0x1ec430: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1ec430u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1ec434: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1EC434u;
    {
        const bool branch_taken_0x1ec434 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1EC438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC434u;
        // 0x1ec438: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec434) {
            ctx->pc = 0x1EC44Cu;
            goto label_1ec44c;
        }
    }
    ctx->pc = 0x1EC43Cu;
    // 0x1ec43c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EC43Cu;
    {
        const bool branch_taken_0x1ec43c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1EC440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC43Cu;
        // 0x1ec440: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec43c) {
            ctx->pc = 0x1EC44Cu;
            goto label_1ec44c;
        }
    }
    ctx->pc = 0x1EC444u;
    // 0x1ec444: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EC444u;
    {
        const bool branch_taken_0x1ec444 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1EC448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC444u;
        // 0x1ec448: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec444) {
            ctx->pc = 0x1EC454u;
            goto label_1ec454;
        }
    }
    ctx->pc = 0x1EC44Cu;
label_1ec44c:
    // 0x1ec44c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1ec44cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ec450: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ec450u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ec454:
    // 0x1ec454: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1EC454u;
    {
        const bool branch_taken_0x1ec454 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1EC458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC454u;
        // 0x1ec458: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec454) {
            ctx->pc = 0x1EC474u;
            goto label_1ec474;
        }
    }
    ctx->pc = 0x1EC45Cu;
    // 0x1ec45c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1EC45Cu;
    {
        const bool branch_taken_0x1ec45c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EC460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC45Cu;
        // 0x1ec460: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec45c) {
            ctx->pc = 0x1EC484u;
            goto label_1ec484;
        }
    }
    ctx->pc = 0x1EC464u;
    // 0x1ec464: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1EC464u;
    SET_GPR_U32(ctx, 31, 0x1EC46Cu);
    ctx->pc = 0x1EC468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC464u;
    // 0x1ec468: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1EC464u, 0x1EC46Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC46Cu;
label_1ec46c:
    // 0x1ec46c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1EC46Cu;
    {
        const bool branch_taken_0x1ec46c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EC470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC46Cu;
        // 0x1ec470: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec46c) {
            ctx->pc = 0x1EC484u;
            goto label_1ec484;
        }
    }
    ctx->pc = 0x1EC474u;
label_1ec474:
    // 0x1ec474: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EC474u;
    {
        const bool branch_taken_0x1ec474 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EC478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC474u;
        // 0x1ec478: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec474) {
            ctx->pc = 0x1EC488u;
            goto label_1ec488;
        }
    }
    ctx->pc = 0x1EC47Cu;
    // 0x1ec47c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1EC47Cu;
    SET_GPR_U32(ctx, 31, 0x1EC484u);
    ctx->pc = 0x1EC480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC47Cu;
    // 0x1ec480: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1EC47Cu, 0x1EC484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC484u;
label_1ec484:
    // 0x1ec484: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1ec484u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1ec488:
    // 0x1ec488: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x1ec488u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1ec48c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x1ec48cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1ec490: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x1ec490u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ec494: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1ec494u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ec498: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1ec498u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ec49c: 0x3e00008  jr          $ra
    ctx->pc = 0x1EC49Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EC4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC49Cu;
        // 0x1ec4a0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EC49Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EC4A4u;
    // 0x1ec4a4: 0x0  nop
    ctx->pc = 0x1ec4a4u;
    // NOP
}
