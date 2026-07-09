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

// Function: sub_00426318
// Address: 0x426318 - 0x426490
void sub_00426318_0x426318(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00426318_0x426318");
#endif

    switch (ctx->pc) {
        case 0x426338u: goto label_426338;
        case 0x426348u: goto label_426348;
        case 0x426368u: goto label_426368;
        case 0x426370u: goto label_426370;
        case 0x426378u: goto label_426378;
        case 0x426384u: goto label_426384;
        case 0x42638cu: goto label_42638c;
        case 0x426394u: goto label_426394;
        case 0x4263a0u: goto label_4263a0;
        case 0x4263b0u: goto label_4263b0;
        case 0x4263c8u: goto label_4263c8;
        case 0x4263d0u: goto label_4263d0;
        case 0x4263dcu: goto label_4263dc;
        case 0x4263f8u: goto label_4263f8;
        case 0x426400u: goto label_426400;
        case 0x426410u: goto label_426410;
        case 0x426418u: goto label_426418;
        case 0x426424u: goto label_426424;
        case 0x42643cu: goto label_42643c;
        case 0x426444u: goto label_426444;
        case 0x426474u: goto label_426474;
        default: break;
    }

    ctx->pc = 0x426318u;

    // 0x426318: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x426318u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x42631c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x42631cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x426320: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x426320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x426324: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x426324u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x426328: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x426328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x42632c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42632cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x426330: 0xc1050fa  jal         func_4143E8
    ctx->pc = 0x426330u;
    SET_GPR_U32(ctx, 31, 0x426338u);
    ctx->pc = 0x426334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426330u;
    // 0x426334: 0x241000ff  addiu       $s0, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4143E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143E8u, 0x426330u, 0x426338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426338u;
label_426338:
    // 0x426338: 0x1050001b  beq         $v0, $s0, . + 4 + (0x1B << 2)
    ctx->pc = 0x426338u;
    {
        const bool branch_taken_0x426338 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x426338) {
            ctx->pc = 0x4263A8u;
            goto label_4263a8;
        }
    }
    ctx->pc = 0x426340u;
    // 0x426340: 0xc1050fa  jal         func_4143E8
    ctx->pc = 0x426340u;
    SET_GPR_U32(ctx, 31, 0x426348u);
    ctx->pc = 0x426344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426340u;
    // 0x426344: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4143E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143E8u, 0x426340u, 0x426348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426348u;
label_426348:
    // 0x426348: 0x10500017  beq         $v0, $s0, . + 4 + (0x17 << 2)
    ctx->pc = 0x426348u;
    {
        const bool branch_taken_0x426348 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x42634Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x426348u;
        // 0x42634c: 0x3c120094  lui         $s2, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x426348) {
            ctx->pc = 0x4263A8u;
            goto label_4263a8;
        }
    }
    ctx->pc = 0x426350u;
    // 0x426350: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x426350u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x426354: 0x26503a68  addiu       $s0, $s2, 0x3A68
    ctx->pc = 0x426354u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 14952));
    // 0x426358: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x426358u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42635c: 0xae020028  sw          $v0, 0x28($s0)
    ctx->pc = 0x42635cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
    // 0x426360: 0xc10f6ba  jal         func_43DAE8
    ctx->pc = 0x426360u;
    SET_GPR_U32(ctx, 31, 0x426368u);
    ctx->pc = 0x426364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426360u;
    // 0x426364: 0xae000024  sw          $zero, 0x24($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43DAE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DAE8u, 0x426360u, 0x426368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426368u;
label_426368:
    // 0x426368: 0xc1050fa  jal         func_4143E8
    ctx->pc = 0x426368u;
    SET_GPR_U32(ctx, 31, 0x426370u);
    ctx->pc = 0x42636Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426368u;
    // 0x42636c: 0x8e040024  lw          $a0, 0x24($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4143E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143E8u, 0x426368u, 0x426370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426370u;
label_426370:
    // 0x426370: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x426370u;
    SET_GPR_U32(ctx, 31, 0x426378u);
    ctx->pc = 0x426374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426370u;
    // 0x426374: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x426370u, 0x426378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426378u;
label_426378:
    // 0x426378: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x426378u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42637c: 0xc151418  jal         func_545060
    ctx->pc = 0x42637Cu;
    SET_GPR_U32(ctx, 31, 0x426384u);
    ctx->pc = 0x426380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42637Cu;
    // 0x426380: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545060u, 0x42637Cu, 0x426384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426384u;
label_426384:
    // 0x426384: 0xc1050fa  jal         func_4143E8
    ctx->pc = 0x426384u;
    SET_GPR_U32(ctx, 31, 0x42638Cu);
    ctx->pc = 0x426388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426384u;
    // 0x426388: 0x8e040028  lw          $a0, 0x28($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4143E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143E8u, 0x426384u, 0x42638Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42638Cu;
label_42638c:
    // 0x42638c: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x42638Cu;
    SET_GPR_U32(ctx, 31, 0x426394u);
    ctx->pc = 0x426390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42638Cu;
    // 0x426390: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x42638Cu, 0x426394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426394u;
label_426394:
    // 0x426394: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x426394u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x426398: 0xc151418  jal         func_545060
    ctx->pc = 0x426398u;
    SET_GPR_U32(ctx, 31, 0x4263A0u);
    ctx->pc = 0x42639Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426398u;
    // 0x42639c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545060u, 0x426398u, 0x4263A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4263A0u;
label_4263a0:
    // 0x4263a0: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x4263A0u;
    {
        const bool branch_taken_0x4263a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4263A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4263A0u;
        // 0x4263a4: 0x240882d  daddu       $s1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4263a0) {
            ctx->pc = 0x426444u;
            goto label_426444;
        }
    }
    ctx->pc = 0x4263A8u;
label_4263a8:
    // 0x4263a8: 0xc1050fa  jal         func_4143E8
    ctx->pc = 0x4263A8u;
    SET_GPR_U32(ctx, 31, 0x4263B0u);
    ctx->pc = 0x4263ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4263A8u;
    // 0x4263ac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4143E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143E8u, 0x4263A8u, 0x4263B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4263B0u;
label_4263b0:
    // 0x4263b0: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x4263b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4263b4: 0x54430014  bnel        $v0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x4263B4u;
    {
        const bool branch_taken_0x4263b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4263b4) {
            ctx->pc = 0x4263B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4263B4u;
            // 0x4263b8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x426408u;
            goto label_426408;
        }
    }
    ctx->pc = 0x4263BCu;
    // 0x4263bc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4263bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4263c0: 0xc1050fa  jal         func_4143E8
    ctx->pc = 0x4263C0u;
    SET_GPR_U32(ctx, 31, 0x4263C8u);
    ctx->pc = 0x4263C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4263C0u;
    // 0x4263c4: 0x3c110094  lui         $s1, 0x94 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)148 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4143E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143E8u, 0x4263C0u, 0x4263C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4263C8u;
label_4263c8:
    // 0x4263c8: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4263C8u;
    SET_GPR_U32(ctx, 31, 0x4263D0u);
    ctx->pc = 0x4263CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4263C8u;
    // 0x4263cc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4263C8u, 0x4263D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4263D0u;
label_4263d0:
    // 0x4263d0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4263d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4263d4: 0xc151418  jal         func_545060
    ctx->pc = 0x4263D4u;
    SET_GPR_U32(ctx, 31, 0x4263DCu);
    ctx->pc = 0x4263D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4263D4u;
    // 0x4263d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545060u, 0x4263D4u, 0x4263DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4263DCu;
label_4263dc:
    // 0x4263dc: 0x26243a68  addiu       $a0, $s1, 0x3A68
    ctx->pc = 0x4263dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 14952));
    // 0x4263e0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x4263e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x4263e4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4263e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4263e8: 0xac820024  sw          $v0, 0x24($a0)
    ctx->pc = 0x4263e8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 2));
    // 0x4263ec: 0xac830028  sw          $v1, 0x28($a0)
    ctx->pc = 0x4263ecu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 3));
    // 0x4263f0: 0xc1050fa  jal         func_4143E8
    ctx->pc = 0x4263F0u;
    SET_GPR_U32(ctx, 31, 0x4263F8u);
    ctx->pc = 0x4263F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4263F0u;
    // 0x4263f4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4143E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143E8u, 0x4263F0u, 0x4263F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4263F8u;
label_4263f8:
    // 0x4263f8: 0xc1ba422  jal         func_6E9088
    ctx->pc = 0x4263F8u;
    SET_GPR_U32(ctx, 31, 0x426400u);
    ctx->pc = 0x4263FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4263F8u;
    // 0x4263fc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9088u, 0x4263F8u, 0x426400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426400u;
label_426400:
    // 0x426400: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x426400u;
    {
        const bool branch_taken_0x426400 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x426404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x426400u;
        // 0x426404: 0x26243a68  addiu       $a0, $s1, 0x3A68 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 14952));
        ctx->in_delay_slot = false;
        if (branch_taken_0x426400) {
            ctx->pc = 0x426448u;
            goto label_426448;
        }
    }
    ctx->pc = 0x426408u;
label_426408:
    // 0x426408: 0xc1050fa  jal         func_4143E8
    ctx->pc = 0x426408u;
    SET_GPR_U32(ctx, 31, 0x426410u);
    ctx->pc = 0x42640Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426408u;
    // 0x42640c: 0x3c110094  lui         $s1, 0x94 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)148 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4143E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143E8u, 0x426408u, 0x426410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426410u;
label_426410:
    // 0x426410: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x426410u;
    SET_GPR_U32(ctx, 31, 0x426418u);
    ctx->pc = 0x426414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426410u;
    // 0x426414: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x426410u, 0x426418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426418u;
label_426418:
    // 0x426418: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x426418u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42641c: 0xc151418  jal         func_545060
    ctx->pc = 0x42641Cu;
    SET_GPR_U32(ctx, 31, 0x426424u);
    ctx->pc = 0x426420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42641Cu;
    // 0x426420: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545060u, 0x42641Cu, 0x426424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426424u;
label_426424:
    // 0x426424: 0x26233a68  addiu       $v1, $s1, 0x3A68
    ctx->pc = 0x426424u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 14952));
    // 0x426428: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x426428u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x42642c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x42642cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x426430: 0xac620028  sw          $v0, 0x28($v1)
    ctx->pc = 0x426430u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 2));
    // 0x426434: 0xc1050fa  jal         func_4143E8
    ctx->pc = 0x426434u;
    SET_GPR_U32(ctx, 31, 0x42643Cu);
    ctx->pc = 0x426438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426434u;
    // 0x426438: 0xac600024  sw          $zero, 0x24($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 36), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4143E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143E8u, 0x426434u, 0x42643Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42643Cu;
label_42643c:
    // 0x42643c: 0xc1ba422  jal         func_6E9088
    ctx->pc = 0x42643Cu;
    SET_GPR_U32(ctx, 31, 0x426444u);
    ctx->pc = 0x426440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42643Cu;
    // 0x426440: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9088u, 0x42643Cu, 0x426444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426444u;
label_426444:
    // 0x426444: 0x26243a68  addiu       $a0, $s1, 0x3A68
    ctx->pc = 0x426444u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 14952));
label_426448:
    // 0x426448: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x426448u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x42644c: 0x8c830024  lw          $v1, 0x24($a0)
    ctx->pc = 0x42644cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x426450: 0x50620003  beql        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x426450u;
    {
        const bool branch_taken_0x426450 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x426450) {
            ctx->pc = 0x426454u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x426450u;
            // 0x426454: 0x8c820028  lw          $v0, 0x28($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x426460u;
            goto label_426460;
        }
    }
    ctx->pc = 0x426458u;
    // 0x426458: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x426458u;
    {
        const bool branch_taken_0x426458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x42645Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x426458u;
        // 0x42645c: 0xac83002c  sw          $v1, 0x2C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x426458) {
            ctx->pc = 0x426468u;
            goto label_426468;
        }
    }
    ctx->pc = 0x426460u;
label_426460:
    // 0x426460: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x426460u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x426464: 0xac82002c  sw          $v0, 0x2C($a0)
    ctx->pc = 0x426464u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 2));
label_426468:
    // 0x426468: 0x26223a68  addiu       $v0, $s1, 0x3A68
    ctx->pc = 0x426468u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 14952));
    // 0x42646c: 0xc10f6ba  jal         func_43DAE8
    ctx->pc = 0x42646Cu;
    SET_GPR_U32(ctx, 31, 0x426474u);
    ctx->pc = 0x426470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42646Cu;
    // 0x426470: 0x8c44002c  lw          $a0, 0x2C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43DAE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DAE8u, 0x42646Cu, 0x426474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426474u;
label_426474:
    // 0x426474: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x426474u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x426478: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x426478u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x42647c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x42647cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x426480: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x426480u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x426484: 0x3e00008  jr          $ra
    ctx->pc = 0x426484u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x426488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x426484u;
        // 0x426488: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x426484u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42648Cu;
    // 0x42648c: 0x0  nop
    ctx->pc = 0x42648cu;
    // NOP
}
