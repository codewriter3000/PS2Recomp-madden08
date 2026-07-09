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

// Function: FUN_0059e870
// Address: 0x59e870 - 0x59e9f4
void FUN_0059e870_0x59e870(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0059e870_0x59e870");
#endif

    switch (ctx->pc) {
        case 0x59e890u: goto label_59e890;
        case 0x59e898u: goto label_59e898;
        case 0x59e8a8u: goto label_59e8a8;
        case 0x59e8c4u: goto label_59e8c4;
        case 0x59e8d8u: goto label_59e8d8;
        case 0x59e910u: goto label_59e910;
        case 0x59e92cu: goto label_59e92c;
        case 0x59e934u: goto label_59e934;
        case 0x59e940u: goto label_59e940;
        case 0x59e950u: goto label_59e950;
        case 0x59e958u: goto label_59e958;
        case 0x59e968u: goto label_59e968;
        case 0x59e998u: goto label_59e998;
        case 0x59e9acu: goto label_59e9ac;
        case 0x59e9bcu: goto label_59e9bc;
        default: break;
    }

    ctx->pc = 0x59e870u;

    // 0x59e870: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x59e870u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x59e874: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x59e874u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x59e878: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x59e878u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59e87c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x59e87cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x59e880: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x59e880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x59e884: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x59e884u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x59e888: 0xc1672d4  jal         func_59CB50
    ctx->pc = 0x59E888u;
    SET_GPR_U32(ctx, 31, 0x59E890u);
    ctx->pc = 0x59E88Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59E888u;
    // 0x59e88c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CB50u, 0x59E888u, 0x59E890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59E890u;
label_59e890:
    // 0x59e890: 0xc1548a6  jal         func_552298
    ctx->pc = 0x59E890u;
    SET_GPR_U32(ctx, 31, 0x59E898u);
    ctx->pc = 0x59E894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59E890u;
    // 0x59e894: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x552298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552298u, 0x59E890u, 0x59E898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59E898u;
label_59e898:
    // 0x59e898: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x59E898u;
    {
        const bool branch_taken_0x59e898 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x59e898) {
            ctx->pc = 0x59E89Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59E898u;
            // 0x59e89c: 0x9202000d  lbu         $v0, 0xD($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 13)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x59E8B4u;
            goto label_59e8b4;
        }
    }
    ctx->pc = 0x59E8A0u;
    // 0x59e8a0: 0xc15499e  jal         func_552678
    ctx->pc = 0x59E8A0u;
    SET_GPR_U32(ctx, 31, 0x59E8A8u);
    ctx->pc = 0x552678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552678u, 0x59E8A0u, 0x59E8A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59E8A8u;
label_59e8a8:
    // 0x59e8a8: 0x5040004d  beql        $v0, $zero, . + 4 + (0x4D << 2)
    ctx->pc = 0x59E8A8u;
    {
        const bool branch_taken_0x59e8a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x59e8a8) {
            ctx->pc = 0x59E8ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59E8A8u;
            // 0x59e8ac: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x59E9E0u;
            goto label_59e9e0;
        }
    }
    ctx->pc = 0x59E8B0u;
    // 0x59e8b0: 0x9202000d  lbu         $v0, 0xD($s0)
    ctx->pc = 0x59e8b0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 13)));
label_59e8b4:
    // 0x59e8b4: 0x5440004a  bnel        $v0, $zero, . + 4 + (0x4A << 2)
    ctx->pc = 0x59E8B4u;
    {
        const bool branch_taken_0x59e8b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x59e8b4) {
            ctx->pc = 0x59E8B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59E8B4u;
            // 0x59e8b8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x59E9E0u;
            goto label_59e9e0;
        }
    }
    ctx->pc = 0x59E8BCu;
    // 0x59e8bc: 0xc181624  jal         func_605890
    ctx->pc = 0x59E8BCu;
    SET_GPR_U32(ctx, 31, 0x59E8C4u);
    ctx->pc = 0x605890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605890u, 0x59E8BCu, 0x59E8C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59E8C4u;
label_59e8c4:
    // 0x59e8c4: 0x2c420078  sltiu       $v0, $v0, 0x78
    ctx->pc = 0x59e8c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)120) ? 1 : 0);
    // 0x59e8c8: 0x54400045  bnel        $v0, $zero, . + 4 + (0x45 << 2)
    ctx->pc = 0x59E8C8u;
    {
        const bool branch_taken_0x59e8c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x59e8c8) {
            ctx->pc = 0x59E8CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59E8C8u;
            // 0x59e8cc: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x59E9E0u;
            goto label_59e9e0;
        }
    }
    ctx->pc = 0x59E8D0u;
    // 0x59e8d0: 0xc167acc  jal         func_59EB30
    ctx->pc = 0x59E8D0u;
    SET_GPR_U32(ctx, 31, 0x59E8D8u);
    ctx->pc = 0x59EB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59EB30u, 0x59E8D0u, 0x59E8D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59E8D8u;
label_59e8d8:
    // 0x59e8d8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x59e8d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59e8dc: 0x12200039  beqz        $s1, . + 4 + (0x39 << 2)
    ctx->pc = 0x59E8DCu;
    {
        const bool branch_taken_0x59e8dc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x59E8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59E8DCu;
        // 0x59e8e0: 0x24030014  addiu       $v1, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59e8dc) {
            ctx->pc = 0x59E9C4u;
            goto label_59e9c4;
        }
    }
    ctx->pc = 0x59E8E4u;
    // 0x59e8e4: 0x24070078  addiu       $a3, $zero, 0x78
    ctx->pc = 0x59e8e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x59e8e8: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x59e8e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
    // 0x59e8ec: 0x2402003c  addiu       $v0, $zero, 0x3C
    ctx->pc = 0x59e8ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x59e8f0: 0xae110000  sw          $s1, 0x0($s0)
    ctx->pc = 0x59e8f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
    // 0x59e8f4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x59e8f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59e8f8: 0xa203000e  sb          $v1, 0xE($s0)
    ctx->pc = 0x59e8f8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 14), (uint8_t)GPR_U32(ctx, 3));
    // 0x59e8fc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x59e8fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59e900: 0xa207000d  sb          $a3, 0xD($s0)
    ctx->pc = 0x59e900u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 13), (uint8_t)GPR_U32(ctx, 7));
    // 0x59e904: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x59e904u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x59e908: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x59E908u;
    SET_GPR_U32(ctx, 31, 0x59E910u);
    ctx->pc = 0x59E90Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59E908u;
    // 0x59e90c: 0xa202000c  sb          $v0, 0xC($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x59E908u, 0x59E910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59E910u;
label_59e910:
    // 0x59e910: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x59e910u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x59e914: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x59e914u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59e918: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x59e918u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x59e91c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x59e91cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59e920: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x59e920u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59e924: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x59E924u;
    SET_GPR_U32(ctx, 31, 0x59E92Cu);
    ctx->pc = 0x59E928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59E924u;
    // 0x59e928: 0x8e25031c  lw          $a1, 0x31C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x59E924u, 0x59E92Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59E92Cu;
label_59e92c:
    // 0x59e92c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x59E92Cu;
    SET_GPR_U32(ctx, 31, 0x59E934u);
    ctx->pc = 0x59E930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59E92Cu;
    // 0x59e930: 0x8f909e04  lw          $s0, -0x61FC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x59E92Cu, 0x59E934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59E934u;
label_59e934:
    // 0x59e934: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x59e934u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59e938: 0xc18c636  jal         func_6318D8
    ctx->pc = 0x59E938u;
    SET_GPR_U32(ctx, 31, 0x59E940u);
    ctx->pc = 0x59E93Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59E938u;
    // 0x59e93c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6318D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6318D8u, 0x59E938u, 0x59E940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59E940u;
label_59e940:
    // 0x59e940: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x59E940u;
    {
        const bool branch_taken_0x59e940 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x59E944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59E940u;
        // 0x59e944: 0x8f82cd9c  lw          $v0, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59e940) {
            ctx->pc = 0x59E970u;
            goto label_59e970;
        }
    }
    ctx->pc = 0x59E948u;
    // 0x59e948: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x59E948u;
    SET_GPR_U32(ctx, 31, 0x59E950u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x59E948u, 0x59E950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59E950u;
label_59e950:
    // 0x59e950: 0xc167408  jal         func_59D020
    ctx->pc = 0x59E950u;
    SET_GPR_U32(ctx, 31, 0x59E958u);
    ctx->pc = 0x59E954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59E950u;
    // 0x59e954: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59D020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59D020u, 0x59E950u, 0x59E958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59E958u;
label_59e958:
    // 0x59e958: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x59E958u;
    {
        const bool branch_taken_0x59e958 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59E95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59E958u;
        // 0x59e95c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59e958) {
            ctx->pc = 0x59E968u;
            goto label_59e968;
        }
    }
    ctx->pc = 0x59E960u;
    // 0x59e960: 0xc1673a4  jal         func_59CE90
    ctx->pc = 0x59E960u;
    SET_GPR_U32(ctx, 31, 0x59E968u);
    ctx->pc = 0x59E964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59E960u;
    // 0x59e964: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CE90u, 0x59E960u, 0x59E968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59E968u;
label_59e968:
    // 0x59e968: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x59e968u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x59e96c: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x59e96cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
label_59e970:
    // 0x59e970: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x59e970u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x59e974: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x59E974u;
    {
        const bool branch_taken_0x59e974 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59E978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59E974u;
        // 0x59e978: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59e974) {
            ctx->pc = 0x59E988u;
            goto label_59e988;
        }
    }
    ctx->pc = 0x59E97Cu;
    // 0x59e97c: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x59e97cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x59e980: 0x200182d  daddu       $v1, $s0, $zero
    ctx->pc = 0x59e980u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59e984: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x59e984u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_59e988:
    // 0x59e988: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x59E988u;
    {
        const bool branch_taken_0x59e988 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x59e988) {
            ctx->pc = 0x59E99Cu;
            goto label_59e99c;
        }
    }
    ctx->pc = 0x59E990u;
    // 0x59e990: 0xc1d1cea  jal         func_7473A8
    ctx->pc = 0x59E990u;
    SET_GPR_U32(ctx, 31, 0x59E998u);
    ctx->pc = 0x7473A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7473A8u, 0x59E990u, 0x59E998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59E998u;
label_59e998:
    // 0x59e998: 0x2800b  movn        $s0, $zero, $v0
    ctx->pc = 0x59e998u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_59e99c:
    // 0x59e99c: 0x12000010  beqz        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x59E99Cu;
    {
        const bool branch_taken_0x59e99c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x59E9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59E99Cu;
        // 0x59e9a0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59e99c) {
            ctx->pc = 0x59E9E0u;
            goto label_59e9e0;
        }
    }
    ctx->pc = 0x59E9A4u;
    // 0x59e9a4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x59E9A4u;
    SET_GPR_U32(ctx, 31, 0x59E9ACu);
    ctx->pc = 0x59E9A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59E9A4u;
    // 0x59e9a8: 0x8f90a688  lw          $s0, -0x5978($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x59E9A4u, 0x59E9ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59E9ACu;
label_59e9ac:
    // 0x59e9ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x59e9acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59e9b0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x59e9b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59e9b4: 0xc1a0bc8  jal         func_682F20
    ctx->pc = 0x59E9B4u;
    SET_GPR_U32(ctx, 31, 0x59E9BCu);
    ctx->pc = 0x59E9B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59E9B4u;
    // 0x59e9b8: 0x24060030  addiu       $a2, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682F20u, 0x59E9B4u, 0x59E9BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59E9BCu;
label_59e9bc:
    // 0x59e9bc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x59E9BCu;
    {
        const bool branch_taken_0x59e9bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x59E9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59E9BCu;
        // 0x59e9c0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59e9bc) {
            ctx->pc = 0x59E9E0u;
            goto label_59e9e0;
        }
    }
    ctx->pc = 0x59E9C4u;
label_59e9c4:
    // 0x59e9c4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x59e9c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x59e9c8: 0xa200000e  sb          $zero, 0xE($s0)
    ctx->pc = 0x59e9c8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 14), (uint8_t)GPR_U32(ctx, 0));
    // 0x59e9cc: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x59e9ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x59e9d0: 0xa200000d  sb          $zero, 0xD($s0)
    ctx->pc = 0x59e9d0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 13), (uint8_t)GPR_U32(ctx, 0));
    // 0x59e9d4: 0xa200000c  sb          $zero, 0xC($s0)
    ctx->pc = 0x59e9d4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 0));
    // 0x59e9d8: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x59e9d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x59e9dc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x59e9dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_59e9e0:
    // 0x59e9e0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x59e9e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x59e9e4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x59e9e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x59e9e8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x59e9e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x59e9ec: 0x3e00008  jr          $ra
    ctx->pc = 0x59E9ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59E9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59E9ECu;
        // 0x59e9f0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59E9ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59E9F4u;
}
