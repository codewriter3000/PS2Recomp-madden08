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

// Function: FUN_001e1330
// Address: 0x1e1330 - 0x1e1548
void FUN_001e1330_0x1e1330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001e1330_0x1e1330");
#endif

    switch (ctx->pc) {
        case 0x1e1360u: goto label_1e1360;
        case 0x1e1378u: goto label_1e1378;
        case 0x1e1390u: goto label_1e1390;
        case 0x1e13a8u: goto label_1e13a8;
        case 0x1e13b4u: goto label_1e13b4;
        case 0x1e13f0u: goto label_1e13f0;
        case 0x1e1408u: goto label_1e1408;
        case 0x1e141cu: goto label_1e141c;
        case 0x1e1438u: goto label_1e1438;
        case 0x1e1464u: goto label_1e1464;
        case 0x1e14bcu: goto label_1e14bc;
        case 0x1e14d4u: goto label_1e14d4;
        case 0x1e14fcu: goto label_1e14fc;
        case 0x1e1518u: goto label_1e1518;
        default: break;
    }

    ctx->pc = 0x1e1330u;

    // 0x1e1330: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x1e1330u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x1e1334: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x1e1334u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x1e1338: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1e1338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1e133c: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x1e133cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x1e1340: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x1e1340u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x1e1344: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x1e1344u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x1e1348: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x1e1348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x1e134c: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x1e134cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x1e1350: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x1e1350u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x1e1354: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1e1354u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1e1358: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x1E1358u;
    SET_GPR_U32(ctx, 31, 0x1E1360u);
    ctx->pc = 0x1E135Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1358u;
    // 0x1e135c: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x1E1358u, 0x1E1360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1360u;
label_1e1360:
    // 0x1e1360: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1e1360u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1e1364: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1e1364u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1368: 0x24a57838  addiu       $a1, $a1, 0x7838
    ctx->pc = 0x1e1368u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30776));
    // 0x1e136c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e136cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1370: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E1370u;
    SET_GPR_U32(ctx, 31, 0x1E1378u);
    ctx->pc = 0x1E1374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1370u;
    // 0x1e1374: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E1370u, 0x1E1378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1378u;
label_1e1378:
    // 0x1e1378: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e1378u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e137c: 0x1600000d  bnez        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x1E137Cu;
    {
        const bool branch_taken_0x1e137c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E1380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E137Cu;
        // 0x1e1380: 0x3c040013  lui         $a0, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e137c) {
            ctx->pc = 0x1E13B4u;
            goto label_1e13b4;
        }
    }
    ctx->pc = 0x1E1384u;
    // 0x1e1384: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1e1384u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e1388: 0xc19b708  jal         func_66DC20
    ctx->pc = 0x1E1388u;
    SET_GPR_U32(ctx, 31, 0x1E1390u);
    ctx->pc = 0x1E138Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1388u;
    // 0x1e138c: 0x248491a0  addiu       $a0, $a0, -0x6E60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294939040));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC20u, 0x1E1388u, 0x1E1390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1390u;
label_1e1390:
    // 0x1e1390: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1e1390u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1e1394: 0x3c064d4e  lui         $a2, 0x4D4E
    ctx->pc = 0x1e1394u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)19790 << 16));
    // 0x1e1398: 0x24a591b0  addiu       $a1, $a1, -0x6E50
    ctx->pc = 0x1e1398u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939056));
    // 0x1e139c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e139cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e13a0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E13A0u;
    SET_GPR_U32(ctx, 31, 0x1E13A8u);
    ctx->pc = 0x1E13A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E13A0u;
    // 0x1e13a4: 0x34c65044  ori         $a2, $a2, 0x5044 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)20548);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E13A0u, 0x1E13A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E13A8u;
label_1e13a8:
    // 0x1e13a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e13a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e13ac: 0xc19b71c  jal         func_66DC70
    ctx->pc = 0x1E13ACu;
    SET_GPR_U32(ctx, 31, 0x1E13B4u);
    ctx->pc = 0x1E13B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E13ACu;
    // 0x1e13b0: 0x2e170001  sltiu       $s7, $s0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 23, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC70u, 0x1E13ACu, 0x1E13B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E13B4u;
label_1e13b4:
    // 0x1e13b4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1e13b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1e13b8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1e13b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1e13bc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1e13bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1e13c0: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x1e13c0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x1e13c4: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1e13c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1e13c8: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x1E13C8u;
    {
        const bool branch_taken_0x1e13c8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E13CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E13C8u;
        // 0x1e13cc: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e13c8) {
            ctx->pc = 0x1E13F4u;
            goto label_1e13f4;
        }
    }
    ctx->pc = 0x1E13D0u;
    // 0x1e13d0: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1e13d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1e13d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e13d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e13d8: 0x24a59f08  addiu       $a1, $a1, -0x60F8
    ctx->pc = 0x1e13d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942472));
    // 0x1e13dc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1e13dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e13e0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1e13e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e13e4: 0x240803e0  addiu       $t0, $zero, 0x3E0
    ctx->pc = 0x1e13e4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    // 0x1e13e8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E13E8u;
    SET_GPR_U32(ctx, 31, 0x1E13F0u);
    ctx->pc = 0x1E13ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E13E8u;
    // 0x1e13ec: 0x24090003  addiu       $t1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E13E8u, 0x1E13F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E13F0u;
label_1e13f0:
    // 0x1e13f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e13f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e13f4:
    // 0x1e13f4: 0x16000020  bnez        $s0, . + 4 + (0x20 << 2)
    ctx->pc = 0x1E13F4u;
    {
        const bool branch_taken_0x1e13f4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E13F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E13F4u;
        // 0x1e13f8: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e13f4) {
            ctx->pc = 0x1E1478u;
            goto label_1e1478;
        }
    }
    ctx->pc = 0x1E13FCu;
    // 0x1e13fc: 0x3c160011  lui         $s6, 0x11
    ctx->pc = 0x1e13fcu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)17 << 16));
    // 0x1e1400: 0x3c140013  lui         $s4, 0x13
    ctx->pc = 0x1e1400u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)19 << 16));
    // 0x1e1404: 0x0  nop
    ctx->pc = 0x1e1404u;
    // NOP
label_1e1408:
    // 0x1e1408: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e1408u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e140c: 0x26c57330  addiu       $a1, $s6, 0x7330
    ctx->pc = 0x1e140cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 29488));
    // 0x1e1410: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1e1410u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1414: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E1414u;
    SET_GPR_U32(ctx, 31, 0x1E141Cu);
    ctx->pc = 0x1E1418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1414u;
    // 0x1e1418: 0x27a70014  addiu       $a3, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E1414u, 0x1E141Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E141Cu;
label_1e141c:
    // 0x1e141c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e141cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1420: 0x16000015  bnez        $s0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1E1420u;
    {
        const bool branch_taken_0x1e1420 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e1420) {
            ctx->pc = 0x1E1478u;
            goto label_1e1478;
        }
    }
    ctx->pc = 0x1E1428u;
    // 0x1e1428: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1e1428u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e142c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1E142Cu;
    {
        const bool branch_taken_0x1e142c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E142Cu;
        // 0x1e1430: 0x26720001  addiu       $s2, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e142c) {
            ctx->pc = 0x1E143Cu;
            goto label_1e143c;
        }
    }
    ctx->pc = 0x1E1434u;
    // 0x1e1434: 0x0  nop
    ctx->pc = 0x1e1434u;
    // NOP
label_1e1438:
    // 0x1e1438: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x1e1438u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1e143c:
    // 0x1e143c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x1e143cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e1440: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x1e1440u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1e1444: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1E1444u;
    {
        const bool branch_taken_0x1e1444 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1444u;
        // 0x1e1448: 0x2351018  mult        $v0, $s1, $s5 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1444) {
            ctx->pc = 0x1E1470u;
            goto label_1e1470;
        }
    }
    ctx->pc = 0x1E144Cu;
    // 0x1e144c: 0x8fa60014  lw          $a2, 0x14($sp)
    ctx->pc = 0x1e144cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1e1450: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e1450u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1454: 0x26859f80  addiu       $a1, $s4, -0x6080
    ctx->pc = 0x1e1454u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294942592));
    // 0x1e1458: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x1e1458u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e145c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E145Cu;
    SET_GPR_U32(ctx, 31, 0x1E1464u);
    ctx->pc = 0x1E1460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E145Cu;
    // 0x1e1460: 0x534021  addu        $t0, $v0, $s3 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E145Cu, 0x1E1464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1464u;
label_1e1464:
    // 0x1e1464: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e1464u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1468: 0x1200fff3  beqz        $s0, . + 4 + (-0xD << 2)
    ctx->pc = 0x1E1468u;
    {
        const bool branch_taken_0x1e1468 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E146Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1468u;
        // 0x1e146c: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1468) {
            ctx->pc = 0x1E1438u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1e1438;
        }
    }
    ctx->pc = 0x1E1470u;
label_1e1470:
    // 0x1e1470: 0x1200ffe5  beqz        $s0, . + 4 + (-0x1B << 2)
    ctx->pc = 0x1E1470u;
    {
        const bool branch_taken_0x1e1470 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1470u;
        // 0x1e1474: 0x3253ffff  andi        $s3, $s2, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1470) {
            ctx->pc = 0x1E1408u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1e1408;
        }
    }
    ctx->pc = 0x1E1478u;
label_1e1478:
    // 0x1e1478: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E1478u;
    {
        const bool branch_taken_0x1e1478 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E147Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1478u;
        // 0x1e147c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1478) {
            ctx->pc = 0x1E149Cu;
            goto label_1e149c;
        }
    }
    ctx->pc = 0x1E1480u;
    // 0x1e1480: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1e1480u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1e1484: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E1484u;
    {
        const bool branch_taken_0x1e1484 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E1488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1484u;
        // 0x1e1488: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1484) {
            ctx->pc = 0x1E149Cu;
            goto label_1e149c;
        }
    }
    ctx->pc = 0x1E148Cu;
    // 0x1e148c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E148Cu;
    {
        const bool branch_taken_0x1e148c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E1490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E148Cu;
        // 0x1e1490: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e148c) {
            ctx->pc = 0x1E149Cu;
            goto label_1e149c;
        }
    }
    ctx->pc = 0x1E1494u;
    // 0x1e1494: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E1494u;
    {
        const bool branch_taken_0x1e1494 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E1498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1494u;
        // 0x1e1498: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1494) {
            ctx->pc = 0x1E14A4u;
            goto label_1e14a4;
        }
    }
    ctx->pc = 0x1E149Cu;
label_1e149c:
    // 0x1e149c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e149cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e14a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e14a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e14a4:
    // 0x1e14a4: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1E14A4u;
    {
        const bool branch_taken_0x1e14a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E14A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E14A4u;
        // 0x1e14a8: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e14a4) {
            ctx->pc = 0x1E14C4u;
            goto label_1e14c4;
        }
    }
    ctx->pc = 0x1E14ACu;
    // 0x1e14ac: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1E14ACu;
    {
        const bool branch_taken_0x1e14ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E14B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E14ACu;
        // 0x1e14b0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e14ac) {
            ctx->pc = 0x1E14D4u;
            goto label_1e14d4;
        }
    }
    ctx->pc = 0x1E14B4u;
    // 0x1e14b4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1E14B4u;
    SET_GPR_U32(ctx, 31, 0x1E14BCu);
    ctx->pc = 0x1E14B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E14B4u;
    // 0x1e14b8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1E14B4u, 0x1E14BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E14BCu;
label_1e14bc:
    // 0x1e14bc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1E14BCu;
    {
        const bool branch_taken_0x1e14bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E14C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E14BCu;
        // 0x1e14c0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e14bc) {
            ctx->pc = 0x1E14D4u;
            goto label_1e14d4;
        }
    }
    ctx->pc = 0x1E14C4u;
label_1e14c4:
    // 0x1e14c4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E14C4u;
    {
        const bool branch_taken_0x1e14c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E14C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E14C4u;
        // 0x1e14c8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e14c4) {
            ctx->pc = 0x1E14D8u;
            goto label_1e14d8;
        }
    }
    ctx->pc = 0x1E14CCu;
    // 0x1e14cc: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1E14CCu;
    SET_GPR_U32(ctx, 31, 0x1E14D4u);
    ctx->pc = 0x1E14D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E14CCu;
    // 0x1e14d0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1E14CCu, 0x1E14D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E14D4u;
label_1e14d4:
    // 0x1e14d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e14d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e14d8:
    // 0x1e14d8: 0x16e20010  bne         $s7, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1E14D8u;
    {
        const bool branch_taken_0x1e14d8 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E14DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E14D8u;
        // 0x1e14dc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e14d8) {
            ctx->pc = 0x1E151Cu;
            goto label_1e151c;
        }
    }
    ctx->pc = 0x1E14E0u;
    // 0x1e14e0: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E14E0u;
    {
        const bool branch_taken_0x1e14e0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E14E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E14E0u;
        // 0x1e14e4: 0x3c054b50  lui         $a1, 0x4B50 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19280 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e14e0) {
            ctx->pc = 0x1E1504u;
            goto label_1e1504;
        }
    }
    ctx->pc = 0x1E14E8u;
    // 0x1e14e8: 0x3c064d4e  lui         $a2, 0x4D4E
    ctx->pc = 0x1e14e8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)19790 << 16));
    // 0x1e14ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e14ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e14f0: 0x34a55244  ori         $a1, $a1, 0x5244
    ctx->pc = 0x1e14f0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21060);
    // 0x1e14f4: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x1E14F4u;
    SET_GPR_U32(ctx, 31, 0x1E14FCu);
    ctx->pc = 0x1E14F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E14F4u;
    // 0x1e14f8: 0x34c65044  ori         $a2, $a2, 0x5044 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)20548);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x1E14F4u, 0x1E14FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E14FCu;
label_1e14fc:
    // 0x1e14fc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1E14FCu;
    {
        const bool branch_taken_0x1e14fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E14FCu;
        // 0x1e1500: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e14fc) {
            ctx->pc = 0x1E1518u;
            goto label_1e1518;
        }
    }
    ctx->pc = 0x1E1504u;
label_1e1504:
    // 0x1e1504: 0x3c064d4e  lui         $a2, 0x4D4E
    ctx->pc = 0x1e1504u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)19790 << 16));
    // 0x1e1508: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e1508u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e150c: 0x34a55244  ori         $a1, $a1, 0x5244
    ctx->pc = 0x1e150cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21060);
    // 0x1e1510: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x1E1510u;
    SET_GPR_U32(ctx, 31, 0x1E1518u);
    ctx->pc = 0x1E1514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1510u;
    // 0x1e1514: 0x34c65044  ori         $a2, $a2, 0x5044 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)20548);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x1E1510u, 0x1E1518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1518u;
label_1e1518:
    // 0x1e1518: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1e1518u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1e151c:
    // 0x1e151c: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x1e151cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1e1520: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x1e1520u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1e1524: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x1e1524u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1e1528: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x1e1528u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1e152c: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x1e152cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1e1530: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1e1530u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1e1534: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x1e1534u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e1538: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x1e1538u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e153c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1e153cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e1540: 0x3e00008  jr          $ra
    ctx->pc = 0x1E1540u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E1544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1540u;
        // 0x1e1544: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E1540u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E1548u;
}
