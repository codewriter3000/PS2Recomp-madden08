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

// Function: FUN_002637e0
// Address: 0x2637e0 - 0x263a48
void FUN_002637e0_0x2637e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002637e0_0x2637e0");
#endif

    switch (ctx->pc) {
        case 0x26382cu: goto label_26382c;
        case 0x263840u: goto label_263840;
        case 0x263854u: goto label_263854;
        case 0x263870u: goto label_263870;
        case 0x263884u: goto label_263884;
        case 0x2638a0u: goto label_2638a0;
        case 0x2638bcu: goto label_2638bc;
        case 0x2638d0u: goto label_2638d0;
        case 0x2638dcu: goto label_2638dc;
        case 0x2638f4u: goto label_2638f4;
        case 0x263910u: goto label_263910;
        case 0x263928u: goto label_263928;
        case 0x26393cu: goto label_26393c;
        case 0x263950u: goto label_263950;
        case 0x263964u: goto label_263964;
        case 0x263978u: goto label_263978;
        case 0x263990u: goto label_263990;
        case 0x2639a8u: goto label_2639a8;
        case 0x2639c4u: goto label_2639c4;
        case 0x2639e0u: goto label_2639e0;
        case 0x2639fcu: goto label_2639fc;
        case 0x263a10u: goto label_263a10;
        case 0x263a24u: goto label_263a24;
        case 0x263a34u: goto label_263a34;
        default: break;
    }

    ctx->pc = 0x2637e0u;

    // 0x2637e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2637e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2637e4: 0x2cc20013  sltiu       $v0, $a2, 0x13
    ctx->pc = 0x2637e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)19) ? 1 : 0);
    // 0x2637e8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2637e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2637ec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2637ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2637f0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2637f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2637f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2637f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2637f8: 0x1040008a  beqz        $v0, . + 4 + (0x8A << 2)
    ctx->pc = 0x2637F8u;
    {
        const bool branch_taken_0x2637f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2637FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2637F8u;
        // 0x2637fc: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2637f8) {
            ctx->pc = 0x263A24u;
            goto label_263a24;
        }
    }
    ctx->pc = 0x263800u;
    // 0x263800: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x263800u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x263804: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x263804u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x263808: 0x24429390  addiu       $v0, $v0, -0x6C70
    ctx->pc = 0x263808u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939536));
    // 0x26380c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x26380cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x263810: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x263810u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x263814: 0x800008  jr          $a0
    ctx->pc = 0x263814u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x26381Cu: goto label_26381c;
            case 0x26385Cu: goto label_26385c;
            case 0x26388Cu: goto label_26388c;
            case 0x2638A8u: goto label_2638a8;
            case 0x2638E4u: goto label_2638e4;
            case 0x2638FCu: goto label_2638fc;
            case 0x263918u: goto label_263918;
            case 0x263980u: goto label_263980;
            case 0x263998u: goto label_263998;
            case 0x2639B0u: goto label_2639b0;
            case 0x2639CCu: goto label_2639cc;
            case 0x2639E8u: goto label_2639e8;
            case 0x263A24u: goto label_263a24;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x263814u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x26381Cu;
label_26381c:
    // 0x26381c: 0x9387ed30  lbu         $a3, -0x12D0($gp)
    ctx->pc = 0x26381cu;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294962480)));
    // 0x263820: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x263820u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263824: 0xc09b29c  jal         func_26CA70
    ctx->pc = 0x263824u;
    SET_GPR_U32(ctx, 31, 0x26382Cu);
    ctx->pc = 0x263828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263824u;
    // 0x263828: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26CA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26CA70u, 0x263824u, 0x26382Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26382Cu;
label_26382c:
    // 0x26382c: 0x9387ed30  lbu         $a3, -0x12D0($gp)
    ctx->pc = 0x26382cu;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294962480)));
    // 0x263830: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x263830u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263834: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x263834u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x263838: 0xc09b1a0  jal         func_26C680
    ctx->pc = 0x263838u;
    SET_GPR_U32(ctx, 31, 0x263840u);
    ctx->pc = 0x26383Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263838u;
    // 0x26383c: 0x2406000b  addiu       $a2, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26C680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26C680u, 0x263838u, 0x263840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263840u;
label_263840:
    // 0x263840: 0x9387ed30  lbu         $a3, -0x12D0($gp)
    ctx->pc = 0x263840u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294962480)));
    // 0x263844: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x263844u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263848: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x263848u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x26384c: 0xc09ad98  jal         func_26B660
    ctx->pc = 0x26384Cu;
    SET_GPR_U32(ctx, 31, 0x263854u);
    ctx->pc = 0x263850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26384Cu;
    // 0x263850: 0x2406000e  addiu       $a2, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26B660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26B660u, 0x26384Cu, 0x263854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263854u;
label_263854:
    // 0x263854: 0x1000005e  b           . + 4 + (0x5E << 2)
    ctx->pc = 0x263854u;
    {
        const bool branch_taken_0x263854 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x263858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263854u;
        // 0x263858: 0x9387ed30  lbu         $a3, -0x12D0($gp) (Delay Slot)
        SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294962480)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263854) {
            ctx->pc = 0x2639D0u;
            goto label_2639d0;
        }
    }
    ctx->pc = 0x26385Cu;
label_26385c:
    // 0x26385c: 0x9387ed30  lbu         $a3, -0x12D0($gp)
    ctx->pc = 0x26385cu;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294962480)));
    // 0x263860: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x263860u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263864: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x263864u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263868: 0xc09b29c  jal         func_26CA70
    ctx->pc = 0x263868u;
    SET_GPR_U32(ctx, 31, 0x263870u);
    ctx->pc = 0x26386Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263868u;
    // 0x26386c: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26CA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26CA70u, 0x263868u, 0x263870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263870u;
label_263870:
    // 0x263870: 0x9387ed30  lbu         $a3, -0x12D0($gp)
    ctx->pc = 0x263870u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294962480)));
    // 0x263874: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x263874u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263878: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x263878u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x26387c: 0xc09b1a0  jal         func_26C680
    ctx->pc = 0x26387Cu;
    SET_GPR_U32(ctx, 31, 0x263884u);
    ctx->pc = 0x263880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26387Cu;
    // 0x263880: 0x2406000b  addiu       $a2, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26C680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26C680u, 0x26387Cu, 0x263884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263884u;
label_263884:
    // 0x263884: 0x10000052  b           . + 4 + (0x52 << 2)
    ctx->pc = 0x263884u;
    {
        const bool branch_taken_0x263884 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x263888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263884u;
        // 0x263888: 0x9387ed30  lbu         $a3, -0x12D0($gp) (Delay Slot)
        SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294962480)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263884) {
            ctx->pc = 0x2639D0u;
            goto label_2639d0;
        }
    }
    ctx->pc = 0x26388Cu;
label_26388c:
    // 0x26388c: 0x9387ed30  lbu         $a3, -0x12D0($gp)
    ctx->pc = 0x26388cu;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294962480)));
    // 0x263890: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x263890u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263894: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x263894u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263898: 0xc09b1a0  jal         func_26C680
    ctx->pc = 0x263898u;
    SET_GPR_U32(ctx, 31, 0x2638A0u);
    ctx->pc = 0x26389Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263898u;
    // 0x26389c: 0x2406000b  addiu       $a2, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26C680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26C680u, 0x263898u, 0x2638A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2638A0u;
label_2638a0:
    // 0x2638a0: 0x10000061  b           . + 4 + (0x61 << 2)
    ctx->pc = 0x2638A0u;
    {
        const bool branch_taken_0x2638a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2638A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2638A0u;
        // 0x2638a4: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2638a0) {
            ctx->pc = 0x263A28u;
            goto label_263a28;
        }
    }
    ctx->pc = 0x2638A8u;
label_2638a8:
    // 0x2638a8: 0x9387ed30  lbu         $a3, -0x12D0($gp)
    ctx->pc = 0x2638a8u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294962480)));
    // 0x2638ac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2638acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2638b0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2638b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2638b4: 0xc09b16e  jal         func_26C5B8
    ctx->pc = 0x2638B4u;
    SET_GPR_U32(ctx, 31, 0x2638BCu);
    ctx->pc = 0x2638B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2638B4u;
    // 0x2638b8: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26C5B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26C5B8u, 0x2638B4u, 0x2638BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2638BCu;
label_2638bc:
    // 0x2638bc: 0x9387ed30  lbu         $a3, -0x12D0($gp)
    ctx->pc = 0x2638bcu;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294962480)));
    // 0x2638c0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2638c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2638c4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2638c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2638c8: 0xc09b04c  jal         func_26C130
    ctx->pc = 0x2638C8u;
    SET_GPR_U32(ctx, 31, 0x2638D0u);
    ctx->pc = 0x2638CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2638C8u;
    // 0x2638cc: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26C130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26C130u, 0x2638C8u, 0x2638D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2638D0u;
label_2638d0:
    // 0x2638d0: 0x9385ed30  lbu         $a1, -0x12D0($gp)
    ctx->pc = 0x2638d0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294962480)));
    // 0x2638d4: 0xc09b006  jal         func_26C018
    ctx->pc = 0x2638D4u;
    SET_GPR_U32(ctx, 31, 0x2638DCu);
    ctx->pc = 0x2638D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2638D4u;
    // 0x2638d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26C018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26C018u, 0x2638D4u, 0x2638DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2638DCu;
label_2638dc:
    // 0x2638dc: 0x10000052  b           . + 4 + (0x52 << 2)
    ctx->pc = 0x2638DCu;
    {
        const bool branch_taken_0x2638dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2638E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2638DCu;
        // 0x2638e0: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2638dc) {
            ctx->pc = 0x263A28u;
            goto label_263a28;
        }
    }
    ctx->pc = 0x2638E4u;
label_2638e4:
    // 0x2638e4: 0x9387ed30  lbu         $a3, -0x12D0($gp)
    ctx->pc = 0x2638e4u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294962480)));
    // 0x2638e8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2638e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2638ec: 0xc09afd6  jal         func_26BF58
    ctx->pc = 0x2638ECu;
    SET_GPR_U32(ctx, 31, 0x2638F4u);
    ctx->pc = 0x2638F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2638ECu;
    // 0x2638f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26BF58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26BF58u, 0x2638ECu, 0x2638F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2638F4u;
label_2638f4:
    // 0x2638f4: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x2638F4u;
    {
        const bool branch_taken_0x2638f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2638F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2638F4u;
        // 0x2638f8: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2638f4) {
            ctx->pc = 0x263A28u;
            goto label_263a28;
        }
    }
    ctx->pc = 0x2638FCu;
label_2638fc:
    // 0x2638fc: 0x9387ed30  lbu         $a3, -0x12D0($gp)
    ctx->pc = 0x2638fcu;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294962480)));
    // 0x263900: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x263900u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263904: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x263904u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263908: 0xc09af40  jal         func_26BD00
    ctx->pc = 0x263908u;
    SET_GPR_U32(ctx, 31, 0x263910u);
    ctx->pc = 0x26390Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263908u;
    // 0x26390c: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26BD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26BD00u, 0x263908u, 0x263910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263910u;
label_263910:
    // 0x263910: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x263910u;
    {
        const bool branch_taken_0x263910 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x263914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263910u;
        // 0x263914: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263910) {
            ctx->pc = 0x263A28u;
            goto label_263a28;
        }
    }
    ctx->pc = 0x263918u;
label_263918:
    // 0x263918: 0x9387ed30  lbu         $a3, -0x12D0($gp)
    ctx->pc = 0x263918u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294962480)));
    // 0x26391c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x26391cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263920: 0xc09aefc  jal         func_26BBF0
    ctx->pc = 0x263920u;
    SET_GPR_U32(ctx, 31, 0x263928u);
    ctx->pc = 0x263924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263920u;
    // 0x263924: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26BBF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26BBF0u, 0x263920u, 0x263928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263928u;
label_263928:
    // 0x263928: 0x9387ed30  lbu         $a3, -0x12D0($gp)
    ctx->pc = 0x263928u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294962480)));
    // 0x26392c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x26392cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263930: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x263930u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263934: 0xc09ad98  jal         func_26B660
    ctx->pc = 0x263934u;
    SET_GPR_U32(ctx, 31, 0x26393Cu);
    ctx->pc = 0x263938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263934u;
    // 0x263938: 0x2406000e  addiu       $a2, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26B660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26B660u, 0x263934u, 0x26393Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26393Cu;
label_26393c:
    // 0x26393c: 0x9387ed30  lbu         $a3, -0x12D0($gp)
    ctx->pc = 0x26393cu;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294962480)));
    // 0x263940: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x263940u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263944: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x263944u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x263948: 0xc09b1a0  jal         func_26C680
    ctx->pc = 0x263948u;
    SET_GPR_U32(ctx, 31, 0x263950u);
    ctx->pc = 0x26394Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263948u;
    // 0x26394c: 0x2406000b  addiu       $a2, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26C680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26C680u, 0x263948u, 0x263950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263950u;
label_263950:
    // 0x263950: 0x9387ed30  lbu         $a3, -0x12D0($gp)
    ctx->pc = 0x263950u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294962480)));
    // 0x263954: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x263954u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263958: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x263958u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x26395c: 0xc09aca6  jal         func_26B298
    ctx->pc = 0x26395Cu;
    SET_GPR_U32(ctx, 31, 0x263964u);
    ctx->pc = 0x263960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26395Cu;
    // 0x263960: 0x24060011  addiu       $a2, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26B298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26B298u, 0x26395Cu, 0x263964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263964u;
label_263964:
    // 0x263964: 0x9387ed30  lbu         $a3, -0x12D0($gp)
    ctx->pc = 0x263964u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294962480)));
    // 0x263968: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x263968u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26396c: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x26396cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x263970: 0xc09b04c  jal         func_26C130
    ctx->pc = 0x263970u;
    SET_GPR_U32(ctx, 31, 0x263978u);
    ctx->pc = 0x263974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263970u;
    // 0x263974: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26C130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26C130u, 0x263970u, 0x263978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263978u;
label_263978:
    // 0x263978: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x263978u;
    {
        const bool branch_taken_0x263978 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26397Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263978u;
        // 0x26397c: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263978) {
            ctx->pc = 0x263A28u;
            goto label_263a28;
        }
    }
    ctx->pc = 0x263980u;
label_263980:
    // 0x263980: 0x9387ed30  lbu         $a3, -0x12D0($gp)
    ctx->pc = 0x263980u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294962480)));
    // 0x263984: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x263984u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263988: 0xc09ad98  jal         func_26B660
    ctx->pc = 0x263988u;
    SET_GPR_U32(ctx, 31, 0x263990u);
    ctx->pc = 0x26398Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263988u;
    // 0x26398c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26B660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26B660u, 0x263988u, 0x263990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263990u;
label_263990:
    // 0x263990: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x263990u;
    {
        const bool branch_taken_0x263990 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x263994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263990u;
        // 0x263994: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263990) {
            ctx->pc = 0x263A28u;
            goto label_263a28;
        }
    }
    ctx->pc = 0x263998u;
label_263998:
    // 0x263998: 0x9387ed30  lbu         $a3, -0x12D0($gp)
    ctx->pc = 0x263998u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294962480)));
    // 0x26399c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x26399cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2639a0: 0xc09ad62  jal         func_26B588
    ctx->pc = 0x2639A0u;
    SET_GPR_U32(ctx, 31, 0x2639A8u);
    ctx->pc = 0x2639A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2639A0u;
    // 0x2639a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26B588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26B588u, 0x2639A0u, 0x2639A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2639A8u;
label_2639a8:
    // 0x2639a8: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x2639A8u;
    {
        const bool branch_taken_0x2639a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2639ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2639A8u;
        // 0x2639ac: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2639a8) {
            ctx->pc = 0x263A28u;
            goto label_263a28;
        }
    }
    ctx->pc = 0x2639B0u;
label_2639b0:
    // 0x2639b0: 0x9387ed30  lbu         $a3, -0x12D0($gp)
    ctx->pc = 0x2639b0u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294962480)));
    // 0x2639b4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2639b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2639b8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2639b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2639bc: 0xc09aca6  jal         func_26B298
    ctx->pc = 0x2639BCu;
    SET_GPR_U32(ctx, 31, 0x2639C4u);
    ctx->pc = 0x2639C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2639BCu;
    // 0x2639c0: 0x24060011  addiu       $a2, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26B298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26B298u, 0x2639BCu, 0x2639C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2639C4u;
label_2639c4:
    // 0x2639c4: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x2639C4u;
    {
        const bool branch_taken_0x2639c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2639C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2639C4u;
        // 0x2639c8: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2639c4) {
            ctx->pc = 0x263A28u;
            goto label_263a28;
        }
    }
    ctx->pc = 0x2639CCu;
label_2639cc:
    // 0x2639cc: 0x9387ed30  lbu         $a3, -0x12D0($gp)
    ctx->pc = 0x2639ccu;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294962480)));
label_2639d0:
    // 0x2639d0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2639d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2639d4: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x2639d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x2639d8: 0xc09ab86  jal         func_26AE18
    ctx->pc = 0x2639D8u;
    SET_GPR_U32(ctx, 31, 0x2639E0u);
    ctx->pc = 0x2639DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2639D8u;
    // 0x2639dc: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26AE18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26AE18u, 0x2639D8u, 0x2639E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2639E0u;
label_2639e0:
    // 0x2639e0: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x2639E0u;
    {
        const bool branch_taken_0x2639e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2639E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2639E0u;
        // 0x2639e4: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2639e0) {
            ctx->pc = 0x263A28u;
            goto label_263a28;
        }
    }
    ctx->pc = 0x2639E8u;
label_2639e8:
    // 0x2639e8: 0x9387ed30  lbu         $a3, -0x12D0($gp)
    ctx->pc = 0x2639e8u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294962480)));
    // 0x2639ec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2639ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2639f0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2639f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2639f4: 0xc09aefc  jal         func_26BBF0
    ctx->pc = 0x2639F4u;
    SET_GPR_U32(ctx, 31, 0x2639FCu);
    ctx->pc = 0x2639F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2639F4u;
    // 0x2639f8: 0x2406000d  addiu       $a2, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26BBF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26BBF0u, 0x2639F4u, 0x2639FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2639FCu;
label_2639fc:
    // 0x2639fc: 0x9387ed30  lbu         $a3, -0x12D0($gp)
    ctx->pc = 0x2639fcu;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294962480)));
    // 0x263a00: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x263a00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263a04: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x263a04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263a08: 0xc09ad98  jal         func_26B660
    ctx->pc = 0x263A08u;
    SET_GPR_U32(ctx, 31, 0x263A10u);
    ctx->pc = 0x263A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263A08u;
    // 0x263a0c: 0x2406000e  addiu       $a2, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26B660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26B660u, 0x263A08u, 0x263A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263A10u;
label_263a10:
    // 0x263a10: 0x9387ed30  lbu         $a3, -0x12D0($gp)
    ctx->pc = 0x263a10u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294962480)));
    // 0x263a14: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x263a14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263a18: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x263a18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x263a1c: 0xc09aca6  jal         func_26B298
    ctx->pc = 0x263A1Cu;
    SET_GPR_U32(ctx, 31, 0x263A24u);
    ctx->pc = 0x263A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263A1Cu;
    // 0x263a20: 0x24060011  addiu       $a2, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26B298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26B298u, 0x263A1Cu, 0x263A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263A24u;
label_263a24:
    // 0x263a24: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x263a24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_263a28:
    // 0x263a28: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x263a28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x263a2c: 0xc150b0a  jal         func_542C28
    ctx->pc = 0x263A2Cu;
    SET_GPR_U32(ctx, 31, 0x263A34u);
    ctx->pc = 0x263A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263A2Cu;
    // 0x263a30: 0x90850001  lbu         $a1, 0x1($a0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x542C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x542C28u, 0x263A2Cu, 0x263A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263A34u;
label_263a34:
    // 0x263a34: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x263a34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x263a38: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x263a38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x263a3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x263a3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x263a40: 0x3e00008  jr          $ra
    ctx->pc = 0x263A40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x263A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263A40u;
        // 0x263a44: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x263A40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x263A48u;
}
