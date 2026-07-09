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

// Function: FUN_0053e7d0
// Address: 0x53e7d0 - 0x53e9a0
void FUN_0053e7d0_0x53e7d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0053e7d0_0x53e7d0");
#endif

    switch (ctx->pc) {
        case 0x53e7fcu: goto label_53e7fc;
        case 0x53e804u: goto label_53e804;
        case 0x53e80cu: goto label_53e80c;
        case 0x53e814u: goto label_53e814;
        case 0x53e81cu: goto label_53e81c;
        case 0x53e838u: goto label_53e838;
        case 0x53e87cu: goto label_53e87c;
        case 0x53e884u: goto label_53e884;
        case 0x53e88cu: goto label_53e88c;
        case 0x53e8a0u: goto label_53e8a0;
        case 0x53e8a8u: goto label_53e8a8;
        case 0x53e8b0u: goto label_53e8b0;
        case 0x53e8bcu: goto label_53e8bc;
        case 0x53e8d4u: goto label_53e8d4;
        case 0x53e8dcu: goto label_53e8dc;
        case 0x53e8e4u: goto label_53e8e4;
        case 0x53e8ecu: goto label_53e8ec;
        case 0x53e8f8u: goto label_53e8f8;
        case 0x53e908u: goto label_53e908;
        case 0x53e918u: goto label_53e918;
        case 0x53e928u: goto label_53e928;
        case 0x53e940u: goto label_53e940;
        case 0x53e964u: goto label_53e964;
        default: break;
    }

    ctx->pc = 0x53e7d0u;

    // 0x53e7d0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x53e7d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x53e7d4: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x53e7d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x53e7d8: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x53e7d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x53e7dc: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x53e7dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x53e7e0: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x53e7e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x53e7e4: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x53e7e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x53e7e8: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x53e7e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x53e7ec: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x53e7ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x53e7f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x53e7f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x53e7f4: 0xc12e688  jal         func_4B9A20
    ctx->pc = 0x53E7F4u;
    SET_GPR_U32(ctx, 31, 0x53E7FCu);
    ctx->pc = 0x53E7F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53E7F4u;
    // 0x53e7f8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B9A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B9A20u, 0x53E7F4u, 0x53E7FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53E7FCu;
label_53e7fc:
    // 0x53e7fc: 0xc18ab16  jal         func_62AC58
    ctx->pc = 0x53E7FCu;
    SET_GPR_U32(ctx, 31, 0x53E804u);
    ctx->pc = 0x62AC58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62AC58u, 0x53E7FCu, 0x53E804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53E804u;
label_53e804:
    // 0x53e804: 0xc1266c6  jal         func_499B18
    ctx->pc = 0x53E804u;
    SET_GPR_U32(ctx, 31, 0x53E80Cu);
    ctx->pc = 0x499B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x499B18u, 0x53E804u, 0x53E80Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53E80Cu;
label_53e80c:
    // 0x53e80c: 0xc1783f0  jal         func_5E0FC0
    ctx->pc = 0x53E80Cu;
    SET_GPR_U32(ctx, 31, 0x53E814u);
    ctx->pc = 0x5E0FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0FC0u, 0x53E80Cu, 0x53E814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53E814u;
label_53e814:
    // 0x53e814: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x53E814u;
    SET_GPR_U32(ctx, 31, 0x53E81Cu);
    ctx->pc = 0x53E818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53E814u;
    // 0x53e818: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x53E814u, 0x53E81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53E81Cu;
label_53e81c:
    // 0x53e81c: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x53e81cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53e820: 0x8f828e24  lw          $v0, -0x71DC($gp)
    ctx->pc = 0x53e820u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938148)));
    // 0x53e824: 0x9454000c  lhu         $s4, 0xC($v0)
    ctx->pc = 0x53e824u;
    SET_GPR_U32(ctx, 20, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x53e828: 0x12800028  beqz        $s4, . + 4 + (0x28 << 2)
    ctx->pc = 0x53E828u;
    {
        const bool branch_taken_0x53e828 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x53e828) {
            ctx->pc = 0x53E8CCu;
            goto label_53e8cc;
        }
    }
    ctx->pc = 0x53E830u;
    // 0x53e830: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x53e830u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53e834: 0x0  nop
    ctx->pc = 0x53e834u;
    // NOP
label_53e838:
    // 0x53e838: 0x8f828e24  lw          $v0, -0x71DC($gp)
    ctx->pc = 0x53e838u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938148)));
    // 0x53e83c: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x53e83cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x53e840: 0x8c6359dc  lw          $v1, 0x59DC($v1)
    ctx->pc = 0x53e840u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9059DCu));
    // 0x53e844: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x53e844u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x53e848: 0x8c650134  lw          $a1, 0x134($v1)
    ctx->pc = 0x53e848u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 308)));
    // 0x53e84c: 0x938021  addu        $s0, $a0, $s3
    ctx->pc = 0x53e84cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 19)));
    // 0x53e850: 0x50b0001b  beql        $a1, $s0, . + 4 + (0x1B << 2)
    ctx->pc = 0x53E850u;
    {
        const bool branch_taken_0x53e850 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 16));
        if (branch_taken_0x53e850) {
            ctx->pc = 0x53E854u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x53E850u;
            // 0x53e854: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x53E8C0u;
            goto label_53e8c0;
        }
    }
    ctx->pc = 0x53E858u;
    // 0x53e858: 0x92020008  lbu         $v0, 0x8($s0)
    ctx->pc = 0x53e858u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x53e85c: 0x384200ff  xori        $v0, $v0, 0xFF
    ctx->pc = 0x53e85cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)255);
    // 0x53e860: 0x16c00008  bnez        $s6, . + 4 + (0x8 << 2)
    ctx->pc = 0x53E860u;
    {
        const bool branch_taken_0x53e860 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x53E864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53E860u;
        // 0x53e864: 0x2882b  sltu        $s1, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x53e860) {
            ctx->pc = 0x53E884u;
            goto label_53e884;
        }
    }
    ctx->pc = 0x53E868u;
    // 0x53e868: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x53e868u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x53e86c: 0x14550005  bne         $v0, $s5, . + 4 + (0x5 << 2)
    ctx->pc = 0x53E86Cu;
    {
        const bool branch_taken_0x53e86c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        if (branch_taken_0x53e86c) {
            ctx->pc = 0x53E884u;
            goto label_53e884;
        }
    }
    ctx->pc = 0x53E874u;
    // 0x53e874: 0xc1266a0  jal         func_499A80
    ctx->pc = 0x53E874u;
    SET_GPR_U32(ctx, 31, 0x53E87Cu);
    ctx->pc = 0x53E878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53E874u;
    // 0x53e878: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x499A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x499A80u, 0x53E874u, 0x53E87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53E87Cu;
label_53e87c:
    // 0x53e87c: 0xc1264be  jal         func_4992F8
    ctx->pc = 0x53E87Cu;
    SET_GPR_U32(ctx, 31, 0x53E884u);
    ctx->pc = 0x53E880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53E87Cu;
    // 0x53e880: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4992F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4992F8u, 0x53E87Cu, 0x53E884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53E884u;
label_53e884:
    // 0x53e884: 0xc12695a  jal         func_49A568
    ctx->pc = 0x53E884u;
    SET_GPR_U32(ctx, 31, 0x53E88Cu);
    ctx->pc = 0x53E888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53E884u;
    // 0x53e888: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A568u, 0x53E884u, 0x53E88Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53E88Cu;
label_53e88c:
    // 0x53e88c: 0x26050bfc  addiu       $a1, $s0, 0xBFC
    ctx->pc = 0x53e88cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 3068));
    // 0x53e890: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x53e890u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53e894: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x53e894u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53e898: 0xc12e10e  jal         func_4B8438
    ctx->pc = 0x53E898u;
    SET_GPR_U32(ctx, 31, 0x53E8A0u);
    ctx->pc = 0x53E89Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53E898u;
    // 0x53e89c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8438u, 0x53E898u, 0x53E8A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53E8A0u;
label_53e8a0:
    // 0x53e8a0: 0xc185ed0  jal         func_617B40
    ctx->pc = 0x53E8A0u;
    SET_GPR_U32(ctx, 31, 0x53E8A8u);
    ctx->pc = 0x53E8A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53E8A0u;
    // 0x53e8a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x617B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x617B40u, 0x53E8A0u, 0x53E8A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53E8A8u;
label_53e8a8:
    // 0x53e8a8: 0xc14f768  jal         func_53DDA0
    ctx->pc = 0x53E8A8u;
    SET_GPR_U32(ctx, 31, 0x53E8B0u);
    ctx->pc = 0x53E8ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53E8A8u;
    // 0x53e8ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53DDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53DDA0u, 0x53E8A8u, 0x53E8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53E8B0u;
label_53e8b0:
    // 0x53e8b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x53e8b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53e8b4: 0xc14f8c0  jal         func_53E300
    ctx->pc = 0x53E8B4u;
    SET_GPR_U32(ctx, 31, 0x53E8BCu);
    ctx->pc = 0x53E8B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53E8B4u;
    // 0x53e8b8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53E300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53E300u, 0x53E8B4u, 0x53E8BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53E8BCu;
label_53e8bc:
    // 0x53e8bc: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x53e8bcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_53e8c0:
    // 0x53e8c0: 0x254102b  sltu        $v0, $s2, $s4
    ctx->pc = 0x53e8c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x53e8c4: 0x1440ffdc  bnez        $v0, . + 4 + (-0x24 << 2)
    ctx->pc = 0x53E8C4u;
    {
        const bool branch_taken_0x53e8c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x53E8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53E8C4u;
        // 0x53e8c8: 0x267314f0  addiu       $s3, $s3, 0x14F0 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 5360));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53e8c4) {
            ctx->pc = 0x53E838u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53e838;
        }
    }
    ctx->pc = 0x53E8CCu;
label_53e8cc:
    // 0x53e8cc: 0xc147480  jal         func_51D200
    ctx->pc = 0x53E8CCu;
    SET_GPR_U32(ctx, 31, 0x53E8D4u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x53E8CCu, 0x53E8D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53E8D4u;
label_53e8d4:
    // 0x53e8d4: 0xc126560  jal         func_499580
    ctx->pc = 0x53E8D4u;
    SET_GPR_U32(ctx, 31, 0x53E8DCu);
    ctx->pc = 0x53E8D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53E8D4u;
    // 0x53e8d8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x499580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x499580u, 0x53E8D4u, 0x53E8DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53E8DCu;
label_53e8dc:
    // 0x53e8dc: 0xc181600  jal         func_605800
    ctx->pc = 0x53E8DCu;
    SET_GPR_U32(ctx, 31, 0x53E8E4u);
    ctx->pc = 0x605800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605800u, 0x53E8DCu, 0x53E8E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53E8E4u;
label_53e8e4:
    // 0x53e8e4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x53E8E4u;
    SET_GPR_U32(ctx, 31, 0x53E8ECu);
    ctx->pc = 0x53E8E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53E8E4u;
    // 0x53e8e8: 0x8f909e04  lw          $s0, -0x61FC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x53E8E4u, 0x53E8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53E8ECu;
label_53e8ec:
    // 0x53e8ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x53e8ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53e8f0: 0xc18c636  jal         func_6318D8
    ctx->pc = 0x53E8F0u;
    SET_GPR_U32(ctx, 31, 0x53E8F8u);
    ctx->pc = 0x53E8F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53E8F0u;
    // 0x53e8f4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6318D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6318D8u, 0x53E8F0u, 0x53E8F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53E8F8u;
label_53e8f8:
    // 0x53e8f8: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x53E8F8u;
    {
        const bool branch_taken_0x53e8f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x53e8f8) {
            ctx->pc = 0x53E8FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x53E8F8u;
            // 0x53e8fc: 0x8f849e74  lw          $a0, -0x618C($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942324)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x53E910u;
            goto label_53e910;
        }
    }
    ctx->pc = 0x53E900u;
    // 0x53e900: 0xc18c8a6  jal         func_632298
    ctx->pc = 0x53E900u;
    SET_GPR_U32(ctx, 31, 0x53E908u);
    ctx->pc = 0x53E904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53E900u;
    // 0x53e904: 0x8f849e04  lw          $a0, -0x61FC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x632298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x632298u, 0x53E900u, 0x53E908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53E908u;
label_53e908:
    // 0x53e908: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x53e908u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x53e90c: 0x8c8475e4  lw          $a0, 0x75E4($a0)
    ctx->pc = 0x53e90cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9075E4u));
label_53e910:
    // 0x53e910: 0xc18ca72  jal         func_6329C8
    ctx->pc = 0x53E910u;
    SET_GPR_U32(ctx, 31, 0x53E918u);
    ctx->pc = 0x53E914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53E910u;
    // 0x53e914: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6329C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6329C8u, 0x53E910u, 0x53E918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53E918u;
label_53e918:
    // 0x53e918: 0x8f828e24  lw          $v0, -0x71DC($gp)
    ctx->pc = 0x53e918u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938148)));
    // 0x53e91c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x53e91cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53e920: 0xc1524e4  jal         func_549390
    ctx->pc = 0x53E920u;
    SET_GPR_U32(ctx, 31, 0x53E928u);
    ctx->pc = 0x53E924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53E920u;
    // 0x53e924: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x549390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x549390u, 0x53E920u, 0x53E928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53E928u;
label_53e928:
    // 0x53e928: 0x8f828e24  lw          $v0, -0x71DC($gp)
    ctx->pc = 0x53e928u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938148)));
    // 0x53e92c: 0x9451000e  lhu         $s1, 0xE($v0)
    ctx->pc = 0x53e92cu;
    SET_GPR_U32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x53e930: 0x12200011  beqz        $s1, . + 4 + (0x11 << 2)
    ctx->pc = 0x53E930u;
    {
        const bool branch_taken_0x53e930 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x53E934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53E930u;
        // 0x53e934: 0x241214f0  addiu       $s2, $zero, 0x14F0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 5360));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53e930) {
            ctx->pc = 0x53E978u;
            goto label_53e978;
        }
    }
    ctx->pc = 0x53E938u;
    // 0x53e938: 0x8f828e24  lw          $v0, -0x71DC($gp)
    ctx->pc = 0x53e938u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938148)));
    // 0x53e93c: 0x0  nop
    ctx->pc = 0x53e93cu;
    // NOP
label_53e940:
    // 0x53e940: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x53e940u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x53e944: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x53E944u;
    {
        const bool branch_taken_0x53e944 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x53E948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53E944u;
        // 0x53e948: 0x2121818  mult        $v1, $s0, $s2 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x53e944) {
            ctx->pc = 0x53E964u;
            goto label_53e964;
        }
    }
    ctx->pc = 0x53E94Cu;
    // 0x53e94c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x53e94cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53e950: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x53e950u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53e954: 0x622821  addu        $a1, $v1, $v0
    ctx->pc = 0x53e954u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x53e958: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x53e958u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53e95c: 0xc12e10e  jal         func_4B8438
    ctx->pc = 0x53E95Cu;
    SET_GPR_U32(ctx, 31, 0x53E964u);
    ctx->pc = 0x53E960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53E95Cu;
    // 0x53e960: 0x24a50bfc  addiu       $a1, $a1, 0xBFC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3068));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8438u, 0x53E95Cu, 0x53E964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53E964u;
label_53e964:
    // 0x53e964: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x53e964u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x53e968: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x53e968u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x53e96c: 0x211182b  sltu        $v1, $s0, $s1
    ctx->pc = 0x53e96cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x53e970: 0x1460fff3  bnez        $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x53E970u;
    {
        const bool branch_taken_0x53e970 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x53E974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53E970u;
        // 0x53e974: 0x8f828e24  lw          $v0, -0x71DC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938148)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53e970) {
            ctx->pc = 0x53E940u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53e940;
        }
    }
    ctx->pc = 0x53E978u;
label_53e978:
    // 0x53e978: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x53e978u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x53e97c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x53e97cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x53e980: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x53e980u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x53e984: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x53e984u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x53e988: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x53e988u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x53e98c: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x53e98cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x53e990: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x53e990u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x53e994: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x53e994u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x53e998: 0x3e00008  jr          $ra
    ctx->pc = 0x53E998u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53E99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53E998u;
        // 0x53e99c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53E998u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53E9A0u;
}
