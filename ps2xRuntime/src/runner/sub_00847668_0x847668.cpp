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

// Function: sub_00847668
// Address: 0x847668 - 0x8477c0
void sub_00847668_0x847668(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00847668_0x847668");
#endif

    switch (ctx->pc) {
        case 0x847690u: goto label_847690;
        case 0x8476c4u: goto label_8476c4;
        case 0x8476f0u: goto label_8476f0;
        case 0x847718u: goto label_847718;
        case 0x84772cu: goto label_84772c;
        case 0x847738u: goto label_847738;
        case 0x847740u: goto label_847740;
        case 0x847748u: goto label_847748;
        case 0x847750u: goto label_847750;
        case 0x84775cu: goto label_84775c;
        case 0x847764u: goto label_847764;
        case 0x84779cu: goto label_84779c;
        default: break;
    }

    ctx->pc = 0x847668u;

    // 0x847668: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x847668u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x84766c: 0xffb10030  sd          $s1, 0x30($sp)
    ctx->pc = 0x84766cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 17));
    // 0x847670: 0x3c110089  lui         $s1, 0x89
    ctx->pc = 0x847670u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)137 << 16));
    // 0x847674: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x847674u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x847678: 0x8e2251a0  lw          $v0, 0x51A0($s1)
    ctx->pc = 0x847678u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x8951A0u));
    // 0x84767c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x84767Cu;
    {
        const bool branch_taken_0x84767c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x847680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x84767Cu;
        // 0x847680: 0xffb00020  sd          $s0, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x84767c) {
            ctx->pc = 0x84769Cu;
            goto label_84769c;
        }
    }
    ctx->pc = 0x847684u;
    // 0x847684: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x847684u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x847688: 0xc1eb5f6  jal         func_7AD7D8
    ctx->pc = 0x847688u;
    SET_GPR_U32(ctx, 31, 0x847690u);
    ctx->pc = 0x84768Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x847688u;
    // 0x84768c: 0x248450f8  addiu       $a0, $a0, 0x50F8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20728));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD7D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD7D8u, 0x847688u, 0x847690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x847690u;
label_847690:
    // 0x847690: 0x3c02810a  lui         $v0, 0x810A
    ctx->pc = 0x847690u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33034 << 16));
    // 0x847694: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x847694u;
    {
        const bool branch_taken_0x847694 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x847698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x847694u;
        // 0x847698: 0x34420078  ori         $v0, $v0, 0x78 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)120);
        ctx->in_delay_slot = false;
        if (branch_taken_0x847694) {
            ctx->pc = 0x84776Cu;
            goto label_84776c;
        }
    }
    ctx->pc = 0x84769Cu;
label_84769c:
    // 0x84769c: 0x14800004  bnez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x84769Cu;
    {
        const bool branch_taken_0x84769c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x84769c) {
            ctx->pc = 0x8476B0u;
            goto label_8476b0;
        }
    }
    ctx->pc = 0x8476A4u;
    // 0x8476a4: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x8476a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x8476a8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x8476A8u;
    {
        const bool branch_taken_0x8476a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8476ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8476A8u;
        // 0x8476ac: 0x24845000  addiu       $a0, $a0, 0x5000 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20480));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8476a8) {
            ctx->pc = 0x8476BCu;
            goto label_8476bc;
        }
    }
    ctx->pc = 0x8476B0u;
label_8476b0:
    // 0x8476b0: 0x10440007  beq         $v0, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x8476B0u;
    {
        const bool branch_taken_0x8476b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x8476B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8476B0u;
        // 0x8476b4: 0x3c040090  lui         $a0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8476b0) {
            ctx->pc = 0x8476D0u;
            goto label_8476d0;
        }
    }
    ctx->pc = 0x8476B8u;
    // 0x8476b8: 0x24845120  addiu       $a0, $a0, 0x5120
    ctx->pc = 0x8476b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20768));
label_8476bc:
    // 0x8476bc: 0xc1eb5f6  jal         func_7AD7D8
    ctx->pc = 0x8476BCu;
    SET_GPR_U32(ctx, 31, 0x8476C4u);
    ctx->pc = 0x7AD7D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD7D8u, 0x8476BCu, 0x8476C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8476C4u;
label_8476c4:
    // 0x8476c4: 0x3c02810a  lui         $v0, 0x810A
    ctx->pc = 0x8476c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33034 << 16));
    // 0x8476c8: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x8476C8u;
    {
        const bool branch_taken_0x8476c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8476CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8476C8u;
        // 0x8476cc: 0x34420016  ori         $v0, $v0, 0x16 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)22);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8476c8) {
            ctx->pc = 0x84776Cu;
            goto label_84776c;
        }
    }
    ctx->pc = 0x8476D0u;
label_8476d0:
    // 0x8476d0: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x8476d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x8476d4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x8476d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8476d8: 0x24425160  addiu       $v0, $v0, 0x5160
    ctx->pc = 0x8476d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20832));
    // 0x8476dc: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x8476dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x8476e0: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x8476e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x8476e4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x8476e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8476e8: 0xc207de8  jal         func_81F7A0
    ctx->pc = 0x8476E8u;
    SET_GPR_U32(ctx, 31, 0x8476F0u);
    ctx->pc = 0x8476ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8476E8u;
    // 0x8476ec: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7A0u, 0x8476E8u, 0x8476F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8476F0u;
label_8476f0:
    // 0x8476f0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x8476f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8476f4: 0x3c020098  lui         $v0, 0x98
    ctx->pc = 0x8476f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
    // 0x8476f8: 0x2450fc80  addiu       $s0, $v0, -0x380
    ctx->pc = 0x8476f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966400));
    // 0x8476fc: 0x4c10009  bgez        $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x8476FCu;
    {
        const bool branch_taken_0x8476fc = (GPR_S32(ctx, 6) >= 0);
        ctx->pc = 0x847700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8476FCu;
        // 0x847700: 0xae060060  sw          $a2, 0x60($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8476fc) {
            ctx->pc = 0x847724u;
            goto label_847724;
        }
    }
    ctx->pc = 0x847704u;
    // 0x847704: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x847704u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x847708: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x847708u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x84770c: 0x24845060  addiu       $a0, $a0, 0x5060
    ctx->pc = 0x84770cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20576));
    // 0x847710: 0xc1eb5f6  jal         func_7AD7D8
    ctx->pc = 0x847710u;
    SET_GPR_U32(ctx, 31, 0x847718u);
    ctx->pc = 0x847714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x847710u;
    // 0x847714: 0x24a55180  addiu       $a1, $a1, 0x5180 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD7D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD7D8u, 0x847710u, 0x847718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x847718u;
label_847718:
    // 0x847718: 0x3c02810a  lui         $v0, 0x810A
    ctx->pc = 0x847718u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33034 << 16));
    // 0x84771c: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x84771Cu;
    {
        const bool branch_taken_0x84771c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x847720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x84771Cu;
        // 0x847720: 0x3442000b  ori         $v0, $v0, 0xB (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)11);
        ctx->in_delay_slot = false;
        if (branch_taken_0x84771c) {
            ctx->pc = 0x84776Cu;
            goto label_84776c;
        }
    }
    ctx->pc = 0x847724u;
label_847724:
    // 0x847724: 0xc211df0  jal         func_8477C0
    ctx->pc = 0x847724u;
    SET_GPR_U32(ctx, 31, 0x84772Cu);
    ctx->pc = 0x847728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x847724u;
    // 0x847728: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8477C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8477C0u, 0x847724u, 0x84772Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x84772Cu;
label_84772c:
    // 0x84772c: 0x26040018  addiu       $a0, $s0, 0x18
    ctx->pc = 0x84772cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x847730: 0xc20887e  jal         func_8221F8
    ctx->pc = 0x847730u;
    SET_GPR_U32(ctx, 31, 0x847738u);
    ctx->pc = 0x847734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x847730u;
    // 0x847734: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8221F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8221F8u, 0x847730u, 0x847738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x847738u;
label_847738:
    // 0x847738: 0xc2088a4  jal         func_822290
    ctx->pc = 0x847738u;
    SET_GPR_U32(ctx, 31, 0x847740u);
    ctx->pc = 0x84773Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x847738u;
    // 0x84773c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x822290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x822290u, 0x847738u, 0x847740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x847740u;
label_847740:
    // 0x847740: 0xc207d7c  jal         func_81F5F0
    ctx->pc = 0x847740u;
    SET_GPR_U32(ctx, 31, 0x847748u);
    ctx->pc = 0x847744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x847740u;
    // 0x847744: 0x8e04005c  lw          $a0, 0x5C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F5F0u, 0x847740u, 0x847748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x847748u;
label_847748:
    // 0x847748: 0xc207d6c  jal         func_81F5B0
    ctx->pc = 0x847748u;
    SET_GPR_U32(ctx, 31, 0x847750u);
    ctx->pc = 0x84774Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x847748u;
    // 0x84774c: 0x8e04005c  lw          $a0, 0x5C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F5B0u, 0x847748u, 0x847750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x847750u;
label_847750:
    // 0x847750: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x847750u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x847754: 0xc20848a  jal         func_821228
    ctx->pc = 0x847754u;
    SET_GPR_U32(ctx, 31, 0x84775Cu);
    ctx->pc = 0x847758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x847754u;
    // 0x847758: 0x34840017  ori         $a0, $a0, 0x17 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)23);
    ctx->in_delay_slot = false;
    ctx->pc = 0x821228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x821228u, 0x847754u, 0x84775Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x84775Cu;
label_84775c:
    // 0x84775c: 0xc207dec  jal         func_81F7B0
    ctx->pc = 0x84775Cu;
    SET_GPR_U32(ctx, 31, 0x847764u);
    ctx->pc = 0x847760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x84775Cu;
    // 0x847760: 0x8e040060  lw          $a0, 0x60($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7B0u, 0x84775Cu, 0x847764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x847764u;
label_847764:
    // 0x847764: 0xae2051a0  sw          $zero, 0x51A0($s1)
    ctx->pc = 0x847764u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20896), GPR_U32(ctx, 0));
    // 0x847768: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x847768u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_84776c:
    // 0x84776c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x84776cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x847770: 0xdfb10030  ld          $s1, 0x30($sp)
    ctx->pc = 0x847770u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x847774: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x847774u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x847778: 0x3e00008  jr          $ra
    ctx->pc = 0x847778u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x84777Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x847778u;
        // 0x84777c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x847778u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x847780u;
    // 0x847780: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x847780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x847784: 0x3c030098  lui         $v1, 0x98
    ctx->pc = 0x847784u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)152 << 16));
    // 0x847788: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x847788u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x84778c: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x84778cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x847790: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x847790u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x847794: 0xc207df4  jal         func_81F7D0
    ctx->pc = 0x847794u;
    SET_GPR_U32(ctx, 31, 0x84779Cu);
    ctx->pc = 0x847798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x847794u;
    // 0x847798: 0x8c64fce0  lw          $a0, -0x320($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294966496)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7D0u, 0x847794u, 0x84779Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x84779Cu;
label_84779c:
    // 0x84779c: 0x4410005  bgez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x84779Cu;
    {
        const bool branch_taken_0x84779c = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x8477A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x84779Cu;
        // 0x8477a0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x84779c) {
            ctx->pc = 0x8477B4u;
            goto label_8477b4;
        }
    }
    ctx->pc = 0x8477A4u;
    // 0x8477a4: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x8477a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x8477a8: 0x24845198  addiu       $a0, $a0, 0x5198
    ctx->pc = 0x8477a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20888));
    // 0x8477ac: 0x81eb5f6  j           func_7AD7D8
    ctx->pc = 0x8477ACu;
    ctx->pc = 0x8477B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8477ACu;
    // 0x8477b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD7D8u;
    FUN_007ad7d8_0x7ad7d8(rdram, ctx, runtime); return;
    ctx->pc = 0x8477B4u;
label_8477b4:
    // 0x8477b4: 0x3e00008  jr          $ra
    ctx->pc = 0x8477B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8477B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8477B4u;
        // 0x8477b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8477B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8477BCu;
    // 0x8477bc: 0x0  nop
    ctx->pc = 0x8477bcu;
    // NOP
}
