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

// Function: FUN_00706788
// Address: 0x706788 - 0x706958
void FUN_00706788_0x706788(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00706788_0x706788");
#endif

    switch (ctx->pc) {
        case 0x7067a8u: goto label_7067a8;
        case 0x7067dcu: goto label_7067dc;
        case 0x7067f8u: goto label_7067f8;
        case 0x706808u: goto label_706808;
        case 0x706824u: goto label_706824;
        case 0x706874u: goto label_706874;
        case 0x70688cu: goto label_70688c;
        case 0x7068a0u: goto label_7068a0;
        case 0x7068b4u: goto label_7068b4;
        case 0x7068c8u: goto label_7068c8;
        case 0x7068dcu: goto label_7068dc;
        case 0x706908u: goto label_706908;
        case 0x70691cu: goto label_70691c;
        case 0x706930u: goto label_706930;
        case 0x706938u: goto label_706938;
        default: break;
    }

    ctx->pc = 0x706788u;

    // 0x706788: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x706788u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x70678c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x70678cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x706790: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x706790u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x706794: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x706794u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x706798: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x706798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x70679c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x70679cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x7067a0: 0xc1c18f6  jal         func_7063D8
    ctx->pc = 0x7067A0u;
    SET_GPR_U32(ctx, 31, 0x7067A8u);
    ctx->pc = 0x7063D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7063D8u, 0x7067A0u, 0x7067A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7067A8u;
label_7067a8:
    // 0x7067a8: 0x8f82c8f4  lw          $v0, -0x370C($gp)
    ctx->pc = 0x7067a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953204)));
    // 0x7067ac: 0x1440005e  bnez        $v0, . + 4 + (0x5E << 2)
    ctx->pc = 0x7067ACu;
    {
        const bool branch_taken_0x7067ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7067B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7067ACu;
        // 0x7067b0: 0x3c05008f  lui         $a1, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7067ac) {
            ctx->pc = 0x706928u;
            goto label_706928;
        }
    }
    ctx->pc = 0x7067B4u;
    // 0x7067b4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7067b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7067b8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7067b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x7067bc: 0x24a53f30  addiu       $a1, $a1, 0x3F30
    ctx->pc = 0x7067bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16176));
    // 0x7067c0: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x7067c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x7067c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7067c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7067c8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x7067c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x7067cc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x7067ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7067d0: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x7067d0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x7067d4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x7067D4u;
    SET_GPR_U32(ctx, 31, 0x7067DCu);
    ctx->pc = 0x7067D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7067D4u;
    // 0x7067d8: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x7067D4u, 0x7067DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7067DCu;
label_7067dc:
    // 0x7067dc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7067dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7067e0: 0x16000013  bnez        $s0, . + 4 + (0x13 << 2)
    ctx->pc = 0x7067E0u;
    {
        const bool branch_taken_0x7067e0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x7067E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7067E0u;
        // 0x7067e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7067e0) {
            ctx->pc = 0x706830u;
            goto label_706830;
        }
    }
    ctx->pc = 0x7067E8u;
    // 0x7067e8: 0x3c114c42  lui         $s1, 0x4C42
    ctx->pc = 0x7067e8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)19522 << 16));
    // 0x7067ec: 0x3c13008f  lui         $s3, 0x8F
    ctx->pc = 0x7067ecu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)143 << 16));
    // 0x7067f0: 0x36314154  ori         $s1, $s1, 0x4154
    ctx->pc = 0x7067f0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)16724);
    // 0x7067f4: 0x3c12008f  lui         $s2, 0x8F
    ctx->pc = 0x7067f4u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)143 << 16));
label_7067f8:
    // 0x7067f8: 0x26653f68  addiu       $a1, $s3, 0x3F68
    ctx->pc = 0x7067f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 16232));
    // 0x7067fc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x7067fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x706800: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x706800u;
    SET_GPR_U32(ctx, 31, 0x706808u);
    ctx->pc = 0x706804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x706800u;
    // 0x706804: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x706800u, 0x706808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x706808u;
label_706808:
    // 0x706808: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x706808u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70680c: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x70680Cu;
    {
        const bool branch_taken_0x70680c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x706810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70680Cu;
        // 0x706810: 0x8fa60010  lw          $a2, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70680c) {
            ctx->pc = 0x706830u;
            goto label_706830;
        }
    }
    ctx->pc = 0x706814u;
    // 0x706814: 0x10d10004  beq         $a2, $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x706814u;
    {
        const bool branch_taken_0x706814 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 17));
        ctx->pc = 0x706818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x706814u;
        // 0x706818: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x706814) {
            ctx->pc = 0x706828u;
            goto label_706828;
        }
    }
    ctx->pc = 0x70681Cu;
    // 0x70681c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x70681Cu;
    SET_GPR_U32(ctx, 31, 0x706824u);
    ctx->pc = 0x706820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70681Cu;
    // 0x706820: 0x26453f88  addiu       $a1, $s2, 0x3F88 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 16264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x70681Cu, 0x706824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x706824u;
label_706824:
    // 0x706824: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x706824u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_706828:
    // 0x706828: 0x1200fff3  beqz        $s0, . + 4 + (-0xD << 2)
    ctx->pc = 0x706828u;
    {
        const bool branch_taken_0x706828 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x70682Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x706828u;
        // 0x70682c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x706828) {
            ctx->pc = 0x7067F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7067f8;
        }
    }
    ctx->pc = 0x706830u;
label_706830:
    // 0x706830: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x706830u;
    {
        const bool branch_taken_0x706830 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x706834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x706830u;
        // 0x706834: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x706830) {
            ctx->pc = 0x706854u;
            goto label_706854;
        }
    }
    ctx->pc = 0x706838u;
    // 0x706838: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x706838u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x70683c: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x70683Cu;
    {
        const bool branch_taken_0x70683c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x706840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70683Cu;
        // 0x706840: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70683c) {
            ctx->pc = 0x706854u;
            goto label_706854;
        }
    }
    ctx->pc = 0x706844u;
    // 0x706844: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x706844u;
    {
        const bool branch_taken_0x706844 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x706848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x706844u;
        // 0x706848: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x706844) {
            ctx->pc = 0x706854u;
            goto label_706854;
        }
    }
    ctx->pc = 0x70684Cu;
    // 0x70684c: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x70684Cu;
    {
        const bool branch_taken_0x70684c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x706850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70684Cu;
        // 0x706850: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70684c) {
            ctx->pc = 0x70685Cu;
            goto label_70685c;
        }
    }
    ctx->pc = 0x706854u;
label_706854:
    // 0x706854: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x706854u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x706858: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x706858u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_70685c:
    // 0x70685c: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x70685Cu;
    {
        const bool branch_taken_0x70685c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x706860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70685Cu;
        // 0x706860: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70685c) {
            ctx->pc = 0x70687Cu;
            goto label_70687c;
        }
    }
    ctx->pc = 0x706864u;
    // 0x706864: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x706864u;
    {
        const bool branch_taken_0x706864 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x706868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x706864u;
        // 0x706868: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x706864) {
            ctx->pc = 0x70688Cu;
            goto label_70688c;
        }
    }
    ctx->pc = 0x70686Cu;
    // 0x70686c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x70686Cu;
    SET_GPR_U32(ctx, 31, 0x706874u);
    ctx->pc = 0x706870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70686Cu;
    // 0x706870: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x70686Cu, 0x706874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x706874u;
label_706874:
    // 0x706874: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x706874u;
    {
        const bool branch_taken_0x706874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x706878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x706874u;
        // 0x706878: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x706874) {
            ctx->pc = 0x70688Cu;
            goto label_70688c;
        }
    }
    ctx->pc = 0x70687Cu;
label_70687c:
    // 0x70687c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x70687Cu;
    {
        const bool branch_taken_0x70687c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x70687c) {
            ctx->pc = 0x70688Cu;
            goto label_70688c;
        }
    }
    ctx->pc = 0x706884u;
    // 0x706884: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x706884u;
    SET_GPR_U32(ctx, 31, 0x70688Cu);
    ctx->pc = 0x706888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x706884u;
    // 0x706888: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x706884u, 0x70688Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70688Cu;
label_70688c:
    // 0x70688c: 0x16000026  bnez        $s0, . + 4 + (0x26 << 2)
    ctx->pc = 0x70688Cu;
    {
        const bool branch_taken_0x70688c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x706890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70688Cu;
        // 0x706890: 0x3c05008f  lui         $a1, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70688c) {
            ctx->pc = 0x706928u;
            goto label_706928;
        }
    }
    ctx->pc = 0x706894u;
    // 0x706894: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x706894u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x706898: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x706898u;
    SET_GPR_U32(ctx, 31, 0x7068A0u);
    ctx->pc = 0x70689Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x706898u;
    // 0x70689c: 0x24a53f98  addiu       $a1, $a1, 0x3F98 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16280));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x706898u, 0x7068A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7068A0u;
label_7068a0:
    // 0x7068a0: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x7068A0u;
    {
        const bool branch_taken_0x7068a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7068A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7068A0u;
        // 0x7068a4: 0x3c05008f  lui         $a1, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7068a0) {
            ctx->pc = 0x706928u;
            goto label_706928;
        }
    }
    ctx->pc = 0x7068A8u;
    // 0x7068a8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7068a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7068ac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x7068ACu;
    SET_GPR_U32(ctx, 31, 0x7068B4u);
    ctx->pc = 0x7068B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7068ACu;
    // 0x7068b0: 0x24a53fd8  addiu       $a1, $a1, 0x3FD8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16344));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x7068ACu, 0x7068B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7068B4u;
label_7068b4:
    // 0x7068b4: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x7068B4u;
    {
        const bool branch_taken_0x7068b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7068B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7068B4u;
        // 0x7068b8: 0x3c05008f  lui         $a1, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7068b4) {
            ctx->pc = 0x706928u;
            goto label_706928;
        }
    }
    ctx->pc = 0x7068BCu;
    // 0x7068bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7068bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7068c0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x7068C0u;
    SET_GPR_U32(ctx, 31, 0x7068C8u);
    ctx->pc = 0x7068C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7068C0u;
    // 0x7068c4: 0x24a54018  addiu       $a1, $a1, 0x4018 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16408));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x7068C0u, 0x7068C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7068C8u;
label_7068c8:
    // 0x7068c8: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x7068C8u;
    {
        const bool branch_taken_0x7068c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7068CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7068C8u;
        // 0x7068cc: 0x3c05008f  lui         $a1, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7068c8) {
            ctx->pc = 0x706928u;
            goto label_706928;
        }
    }
    ctx->pc = 0x7068D0u;
    // 0x7068d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7068d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7068d4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x7068D4u;
    SET_GPR_U32(ctx, 31, 0x7068DCu);
    ctx->pc = 0x7068D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7068D4u;
    // 0x7068d8: 0x24a54058  addiu       $a1, $a1, 0x4058 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16472));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x7068D4u, 0x7068DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7068DCu;
label_7068dc:
    // 0x7068dc: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x7068DCu;
    {
        const bool branch_taken_0x7068dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7068E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7068DCu;
        // 0x7068e0: 0x3c054c50  lui         $a1, 0x4C50 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19536 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7068dc) {
            ctx->pc = 0x706928u;
            goto label_706928;
        }
    }
    ctx->pc = 0x7068E4u;
    // 0x7068e4: 0x3c074948  lui         $a3, 0x4948
    ctx->pc = 0x7068e4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)18760 << 16));
    // 0x7068e8: 0x3c0807ff  lui         $t0, 0x7FF
    ctx->pc = 0x7068e8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)2047 << 16));
    // 0x7068ec: 0x240403ff  addiu       $a0, $zero, 0x3FF
    ctx->pc = 0x7068ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x7068f0: 0x34a54552  ori         $a1, $a1, 0x4552
    ctx->pc = 0x7068f0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17746);
    // 0x7068f4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x7068f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7068f8: 0x34e75845  ori         $a3, $a3, 0x5845
    ctx->pc = 0x7068f8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)22597);
    // 0x7068fc: 0x3508ffff  ori         $t0, $t0, 0xFFFF
    ctx->pc = 0x7068fcu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)65535);
    // 0x706900: 0xc18dbfa  jal         func_636FE8
    ctx->pc = 0x706900u;
    SET_GPR_U32(ctx, 31, 0x706908u);
    ctx->pc = 0x706904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x706900u;
    // 0x706904: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x636FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x636FE8u, 0x706900u, 0x706908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x706908u;
label_706908:
    // 0x706908: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x706908u;
    {
        const bool branch_taken_0x706908 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x70690Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x706908u;
        // 0x70690c: 0x3c0407ff  lui         $a0, 0x7FF (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)2047 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x706908) {
            ctx->pc = 0x706928u;
            goto label_706928;
        }
    }
    ctx->pc = 0x706910u;
    // 0x706910: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x706910u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x706914: 0xc19bf88  jal         func_66FE20
    ctx->pc = 0x706914u;
    SET_GPR_U32(ctx, 31, 0x70691Cu);
    ctx->pc = 0x706918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x706914u;
    // 0x706918: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66FE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66FE20u, 0x706914u, 0x70691Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70691Cu;
label_70691c:
    // 0x70691c: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x70691Cu;
    {
        const bool branch_taken_0x70691c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x706920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70691Cu;
        // 0x706920: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70691c) {
            ctx->pc = 0x706928u;
            goto label_706928;
        }
    }
    ctx->pc = 0x706924u;
    // 0x706924: 0xa382c8f9  sb          $v0, -0x3707($gp)
    ctx->pc = 0x706924u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294953209), (uint8_t)GPR_U32(ctx, 2));
label_706928:
    // 0x706928: 0xc19b7c4  jal         func_66DF10
    ctx->pc = 0x706928u;
    SET_GPR_U32(ctx, 31, 0x706930u);
    ctx->pc = 0x66DF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DF10u, 0x706928u, 0x706930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x706930u;
label_706930:
    // 0x706930: 0xc19b74e  jal         func_66DD38
    ctx->pc = 0x706930u;
    SET_GPR_U32(ctx, 31, 0x706938u);
    ctx->pc = 0x706934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x706930u;
    // 0x706934: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DD38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DD38u, 0x706930u, 0x706938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x706938u;
label_706938:
    // 0x706938: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x706938u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70693c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x70693cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x706940: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x706940u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x706944: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x706944u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x706948: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x706948u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x70694c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x70694cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x706950: 0x3e00008  jr          $ra
    ctx->pc = 0x706950u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x706954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x706950u;
        // 0x706954: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x706950u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x706958u;
}
