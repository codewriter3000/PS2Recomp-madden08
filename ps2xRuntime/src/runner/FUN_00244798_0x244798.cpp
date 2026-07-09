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

// Function: FUN_00244798
// Address: 0x244798 - 0x244a18
void FUN_00244798_0x244798(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00244798_0x244798");
#endif

    switch (ctx->pc) {
        case 0x2447e0u: goto label_2447e0;
        case 0x2447f0u: goto label_2447f0;
        case 0x244800u: goto label_244800;
        case 0x24481cu: goto label_24481c;
        case 0x244838u: goto label_244838;
        case 0x244848u: goto label_244848;
        case 0x244858u: goto label_244858;
        case 0x244874u: goto label_244874;
        case 0x244890u: goto label_244890;
        case 0x2448b0u: goto label_2448b0;
        case 0x244908u: goto label_244908;
        case 0x244918u: goto label_244918;
        case 0x244928u: goto label_244928;
        case 0x244938u: goto label_244938;
        case 0x244948u: goto label_244948;
        case 0x244958u: goto label_244958;
        case 0x244968u: goto label_244968;
        case 0x24497cu: goto label_24497c;
        case 0x24498cu: goto label_24498c;
        case 0x2449a0u: goto label_2449a0;
        case 0x2449b0u: goto label_2449b0;
        case 0x2449c8u: goto label_2449c8;
        case 0x2449d8u: goto label_2449d8;
        case 0x2449f4u: goto label_2449f4;
        default: break;
    }

    ctx->pc = 0x244798u;

    // 0x244798: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x244798u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x24479c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x24479cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2447a0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2447a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2447a4: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x2447a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2447a8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2447a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2447ac: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x2447acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2447b0: 0x2c62001c  sltiu       $v0, $v1, 0x1C
    ctx->pc = 0x2447b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)28) ? 1 : 0);
    // 0x2447b4: 0x10400091  beqz        $v0, . + 4 + (0x91 << 2)
    ctx->pc = 0x2447B4u;
    {
        const bool branch_taken_0x2447b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2447B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2447B4u;
        // 0x2447b8: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2447b4) {
            ctx->pc = 0x2449FCu;
            goto label_2449fc;
        }
    }
    ctx->pc = 0x2447BCu;
    // 0x2447bc: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x2447bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x2447c0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2447c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2447c4: 0x2442f210  addiu       $v0, $v0, -0xDF0
    ctx->pc = 0x2447c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963728));
    // 0x2447c8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2447c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2447cc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2447ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2447d0: 0x800008  jr          $a0
    ctx->pc = 0x2447D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2447D8u: goto label_2447d8;
            case 0x2447E8u: goto label_2447e8;
            case 0x2447F8u: goto label_2447f8;
            case 0x244808u: goto label_244808;
            case 0x244824u: goto label_244824;
            case 0x244840u: goto label_244840;
            case 0x244850u: goto label_244850;
            case 0x244860u: goto label_244860;
            case 0x24487Cu: goto label_24487c;
            case 0x244898u: goto label_244898;
            case 0x2448B8u: goto label_2448b8;
            case 0x244910u: goto label_244910;
            case 0x244920u: goto label_244920;
            case 0x244930u: goto label_244930;
            case 0x244940u: goto label_244940;
            case 0x244950u: goto label_244950;
            case 0x244960u: goto label_244960;
            case 0x244970u: goto label_244970;
            case 0x244984u: goto label_244984;
            case 0x244994u: goto label_244994;
            case 0x2449A8u: goto label_2449a8;
            case 0x2449FCu: goto label_2449fc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2447D0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2447D8u;
label_2447d8:
    // 0x2447d8: 0xc090ce6  jal         func_243398
    ctx->pc = 0x2447D8u;
    SET_GPR_U32(ctx, 31, 0x2447E0u);
    ctx->pc = 0x243398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x243398u, 0x2447D8u, 0x2447E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2447E0u;
label_2447e0:
    // 0x2447e0: 0x10000089  b           . + 4 + (0x89 << 2)
    ctx->pc = 0x2447E0u;
    {
        const bool branch_taken_0x2447e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2447E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2447E0u;
        // 0x2447e4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2447e0) {
            ctx->pc = 0x244A08u;
            goto label_244a08;
        }
    }
    ctx->pc = 0x2447E8u;
label_2447e8:
    // 0x2447e8: 0xc090d3c  jal         func_2434F0
    ctx->pc = 0x2447E8u;
    SET_GPR_U32(ctx, 31, 0x2447F0u);
    ctx->pc = 0x2434F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2434F0u, 0x2447E8u, 0x2447F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2447F0u;
label_2447f0:
    // 0x2447f0: 0x10000085  b           . + 4 + (0x85 << 2)
    ctx->pc = 0x2447F0u;
    {
        const bool branch_taken_0x2447f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2447F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2447F0u;
        // 0x2447f4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2447f0) {
            ctx->pc = 0x244A08u;
            goto label_244a08;
        }
    }
    ctx->pc = 0x2447F8u;
label_2447f8:
    // 0x2447f8: 0xc090d72  jal         func_2435C8
    ctx->pc = 0x2447F8u;
    SET_GPR_U32(ctx, 31, 0x244800u);
    ctx->pc = 0x2435C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2435C8u, 0x2447F8u, 0x244800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244800u;
label_244800:
    // 0x244800: 0x10000080  b           . + 4 + (0x80 << 2)
    ctx->pc = 0x244800u;
    {
        const bool branch_taken_0x244800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x244804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244800u;
        // 0x244804: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244800) {
            ctx->pc = 0x244A04u;
            goto label_244a04;
        }
    }
    ctx->pc = 0x244808u;
label_244808:
    // 0x244808: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x244808u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x24480c: 0x94c40000  lhu         $a0, 0x0($a2)
    ctx->pc = 0x24480cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x244810: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x244810u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x244814: 0xc090d74  jal         func_2435D0
    ctx->pc = 0x244814u;
    SET_GPR_U32(ctx, 31, 0x24481Cu);
    ctx->pc = 0x244818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244814u;
    // 0x244818: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2435D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2435D0u, 0x244814u, 0x24481Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24481Cu;
label_24481c:
    // 0x24481c: 0x1000007a  b           . + 4 + (0x7A << 2)
    ctx->pc = 0x24481Cu;
    {
        const bool branch_taken_0x24481c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x244820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24481Cu;
        // 0x244820: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24481c) {
            ctx->pc = 0x244A08u;
            goto label_244a08;
        }
    }
    ctx->pc = 0x244824u;
label_244824:
    // 0x244824: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x244824u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x244828: 0x94c40000  lhu         $a0, 0x0($a2)
    ctx->pc = 0x244828u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x24482c: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x24482cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x244830: 0xc090d88  jal         func_243620
    ctx->pc = 0x244830u;
    SET_GPR_U32(ctx, 31, 0x244838u);
    ctx->pc = 0x244834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244830u;
    // 0x244834: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x243620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x243620u, 0x244830u, 0x244838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244838u;
label_244838:
    // 0x244838: 0x10000072  b           . + 4 + (0x72 << 2)
    ctx->pc = 0x244838u;
    {
        const bool branch_taken_0x244838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24483Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244838u;
        // 0x24483c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244838) {
            ctx->pc = 0x244A04u;
            goto label_244a04;
        }
    }
    ctx->pc = 0x244840u;
label_244840:
    // 0x244840: 0xc090da6  jal         func_243698
    ctx->pc = 0x244840u;
    SET_GPR_U32(ctx, 31, 0x244848u);
    ctx->pc = 0x243698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x243698u, 0x244840u, 0x244848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244848u;
label_244848:
    // 0x244848: 0x1000006e  b           . + 4 + (0x6E << 2)
    ctx->pc = 0x244848u;
    {
        const bool branch_taken_0x244848 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24484Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244848u;
        // 0x24484c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244848) {
            ctx->pc = 0x244A04u;
            goto label_244a04;
        }
    }
    ctx->pc = 0x244850u;
label_244850:
    // 0x244850: 0xc0911dc  jal         func_244770
    ctx->pc = 0x244850u;
    SET_GPR_U32(ctx, 31, 0x244858u);
    ctx->pc = 0x244770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244770u, 0x244850u, 0x244858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244858u;
label_244858:
    // 0x244858: 0x1000006a  b           . + 4 + (0x6A << 2)
    ctx->pc = 0x244858u;
    {
        const bool branch_taken_0x244858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24485Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244858u;
        // 0x24485c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244858) {
            ctx->pc = 0x244A04u;
            goto label_244a04;
        }
    }
    ctx->pc = 0x244860u;
label_244860:
    // 0x244860: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x244860u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x244864: 0x94c40000  lhu         $a0, 0x0($a2)
    ctx->pc = 0x244864u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x244868: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x244868u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x24486c: 0xc091170  jal         func_2445C0
    ctx->pc = 0x24486Cu;
    SET_GPR_U32(ctx, 31, 0x244874u);
    ctx->pc = 0x244870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24486Cu;
    // 0x244870: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2445C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2445C0u, 0x24486Cu, 0x244874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244874u;
label_244874:
    // 0x244874: 0x10000064  b           . + 4 + (0x64 << 2)
    ctx->pc = 0x244874u;
    {
        const bool branch_taken_0x244874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x244878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244874u;
        // 0x244878: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244874) {
            ctx->pc = 0x244A08u;
            goto label_244a08;
        }
    }
    ctx->pc = 0x24487Cu;
label_24487c:
    // 0x24487c: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x24487cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x244880: 0x94c40000  lhu         $a0, 0x0($a2)
    ctx->pc = 0x244880u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x244884: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x244884u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x244888: 0xc090dae  jal         func_2436B8
    ctx->pc = 0x244888u;
    SET_GPR_U32(ctx, 31, 0x244890u);
    ctx->pc = 0x24488Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244888u;
    // 0x24488c: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2436B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2436B8u, 0x244888u, 0x244890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244890u;
label_244890:
    // 0x244890: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x244890u;
    {
        const bool branch_taken_0x244890 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x244894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244890u;
        // 0x244894: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244890) {
            ctx->pc = 0x244A08u;
            goto label_244a08;
        }
    }
    ctx->pc = 0x244898u;
label_244898:
    // 0x244898: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x244898u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x24489c: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x24489cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x2448a0: 0x94c40000  lhu         $a0, 0x0($a2)
    ctx->pc = 0x2448a0u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2448a4: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x2448a4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2448a8: 0xc090df6  jal         func_2437D8
    ctx->pc = 0x2448A8u;
    SET_GPR_U32(ctx, 31, 0x2448B0u);
    ctx->pc = 0x2448ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2448A8u;
    // 0x2448ac: 0x8c460008  lw          $a2, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2437D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2437D8u, 0x2448A8u, 0x2448B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2448B0u;
label_2448b0:
    // 0x2448b0: 0x10000055  b           . + 4 + (0x55 << 2)
    ctx->pc = 0x2448B0u;
    {
        const bool branch_taken_0x2448b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2448B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2448B0u;
        // 0x2448b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2448b0) {
            ctx->pc = 0x244A08u;
            goto label_244a08;
        }
    }
    ctx->pc = 0x2448B8u;
label_2448b8:
    // 0x2448b8: 0x8cc50010  lw          $a1, 0x10($a2)
    ctx->pc = 0x2448b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x2448bc: 0x8cc30014  lw          $v1, 0x14($a2)
    ctx->pc = 0x2448bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x2448c0: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2448c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x2448c4: 0x8cc70004  lw          $a3, 0x4($a2)
    ctx->pc = 0x2448c4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x2448c8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2448c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x2448cc: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x2448ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x2448d0: 0x8cc90008  lw          $t1, 0x8($a2)
    ctx->pc = 0x2448d0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x2448d4: 0x8ccc000c  lw          $t4, 0xC($a2)
    ctx->pc = 0x2448d4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x2448d8: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x2448d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x2448dc: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x2448dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x2448e0: 0x94c40000  lhu         $a0, 0x0($a2)
    ctx->pc = 0x2448e0u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2448e4: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x2448e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x2448e8: 0x8cab0008  lw          $t3, 0x8($a1)
    ctx->pc = 0x2448e8u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x2448ec: 0x8ce60004  lw          $a2, 0x4($a3)
    ctx->pc = 0x2448ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x2448f0: 0x8ce50008  lw          $a1, 0x8($a3)
    ctx->pc = 0x2448f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x2448f4: 0x8d280004  lw          $t0, 0x4($t1)
    ctx->pc = 0x2448f4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x2448f8: 0x8d270008  lw          $a3, 0x8($t1)
    ctx->pc = 0x2448f8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x2448fc: 0x8d8a0004  lw          $t2, 0x4($t4)
    ctx->pc = 0x2448fcu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x244900: 0xc090e16  jal         func_243858
    ctx->pc = 0x244900u;
    SET_GPR_U32(ctx, 31, 0x244908u);
    ctx->pc = 0x244904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244900u;
    // 0x244904: 0x8d890008  lw          $t1, 0x8($t4) (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x243858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x243858u, 0x244900u, 0x244908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244908u;
label_244908:
    // 0x244908: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x244908u;
    {
        const bool branch_taken_0x244908 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24490Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244908u;
        // 0x24490c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244908) {
            ctx->pc = 0x244A08u;
            goto label_244a08;
        }
    }
    ctx->pc = 0x244910u;
label_244910:
    // 0x244910: 0xc0911c4  jal         func_244710
    ctx->pc = 0x244910u;
    SET_GPR_U32(ctx, 31, 0x244918u);
    ctx->pc = 0x244914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244910u;
    // 0x244914: 0x94c40000  lhu         $a0, 0x0($a2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x244710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244710u, 0x244910u, 0x244918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244918u;
label_244918:
    // 0x244918: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x244918u;
    {
        const bool branch_taken_0x244918 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24491Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244918u;
        // 0x24491c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244918) {
            ctx->pc = 0x244A04u;
            goto label_244a04;
        }
    }
    ctx->pc = 0x244920u;
label_244920:
    // 0x244920: 0xc090ea2  jal         func_243A88
    ctx->pc = 0x244920u;
    SET_GPR_U32(ctx, 31, 0x244928u);
    ctx->pc = 0x244924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244920u;
    // 0x244924: 0x94c40000  lhu         $a0, 0x0($a2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x243A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x243A88u, 0x244920u, 0x244928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244928u;
label_244928:
    // 0x244928: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x244928u;
    {
        const bool branch_taken_0x244928 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24492Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244928u;
        // 0x24492c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244928) {
            ctx->pc = 0x244A04u;
            goto label_244a04;
        }
    }
    ctx->pc = 0x244930u;
label_244930:
    // 0x244930: 0xc090ebe  jal         func_243AF8
    ctx->pc = 0x244930u;
    SET_GPR_U32(ctx, 31, 0x244938u);
    ctx->pc = 0x243AF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x243AF8u, 0x244930u, 0x244938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244938u;
label_244938:
    // 0x244938: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x244938u;
    {
        const bool branch_taken_0x244938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24493Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244938u;
        // 0x24493c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244938) {
            ctx->pc = 0x244A04u;
            goto label_244a04;
        }
    }
    ctx->pc = 0x244940u;
label_244940:
    // 0x244940: 0xc090ec0  jal         func_243B00
    ctx->pc = 0x244940u;
    SET_GPR_U32(ctx, 31, 0x244948u);
    ctx->pc = 0x243B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x243B00u, 0x244940u, 0x244948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244948u;
label_244948:
    // 0x244948: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x244948u;
    {
        const bool branch_taken_0x244948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24494Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244948u;
        // 0x24494c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244948) {
            ctx->pc = 0x244A04u;
            goto label_244a04;
        }
    }
    ctx->pc = 0x244950u;
label_244950:
    // 0x244950: 0xc0910d2  jal         func_244348
    ctx->pc = 0x244950u;
    SET_GPR_U32(ctx, 31, 0x244958u);
    ctx->pc = 0x244348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244348u, 0x244950u, 0x244958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244958u;
label_244958:
    // 0x244958: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x244958u;
    {
        const bool branch_taken_0x244958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24495Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244958u;
        // 0x24495c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244958) {
            ctx->pc = 0x244A04u;
            goto label_244a04;
        }
    }
    ctx->pc = 0x244960u;
label_244960:
    // 0x244960: 0xc0910d4  jal         func_244350
    ctx->pc = 0x244960u;
    SET_GPR_U32(ctx, 31, 0x244968u);
    ctx->pc = 0x244350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244350u, 0x244960u, 0x244968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244968u;
label_244968:
    // 0x244968: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x244968u;
    {
        const bool branch_taken_0x244968 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24496Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244968u;
        // 0x24496c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244968) {
            ctx->pc = 0x244A08u;
            goto label_244a08;
        }
    }
    ctx->pc = 0x244970u;
label_244970:
    // 0x244970: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x244970u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x244974: 0xc0910e6  jal         func_244398
    ctx->pc = 0x244974u;
    SET_GPR_U32(ctx, 31, 0x24497Cu);
    ctx->pc = 0x244978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244974u;
    // 0x244978: 0x8f85e1dc  lw          $a1, -0x1E24($gp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959580)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x244398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244398u, 0x244974u, 0x24497Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24497Cu;
label_24497c:
    // 0x24497c: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x24497Cu;
    {
        const bool branch_taken_0x24497c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x244980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24497Cu;
        // 0x244980: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24497c) {
            ctx->pc = 0x244A04u;
            goto label_244a04;
        }
    }
    ctx->pc = 0x244984u;
label_244984:
    // 0x244984: 0xc18d64c  jal         func_635930
    ctx->pc = 0x244984u;
    SET_GPR_U32(ctx, 31, 0x24498Cu);
    ctx->pc = 0x244988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244984u;
    // 0x244988: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x635930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x635930u, 0x244984u, 0x24498Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24498Cu;
label_24498c:
    // 0x24498c: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x24498Cu;
    {
        const bool branch_taken_0x24498c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x244990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24498Cu;
        // 0x244990: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24498c) {
            ctx->pc = 0x244A04u;
            goto label_244a04;
        }
    }
    ctx->pc = 0x244994u;
label_244994:
    // 0x244994: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x244994u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x244998: 0xc090f72  jal         func_243DC8
    ctx->pc = 0x244998u;
    SET_GPR_U32(ctx, 31, 0x2449A0u);
    ctx->pc = 0x24499Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244998u;
    // 0x24499c: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x243DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x243DC8u, 0x244998u, 0x2449A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2449A0u;
label_2449a0:
    // 0x2449a0: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x2449A0u;
    {
        const bool branch_taken_0x2449a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2449A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2449A0u;
        // 0x2449a4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2449a0) {
            ctx->pc = 0x244A08u;
            goto label_244a08;
        }
    }
    ctx->pc = 0x2449A8u;
label_2449a8:
    // 0x2449a8: 0xc1b67ec  jal         func_6D9FB0
    ctx->pc = 0x2449A8u;
    SET_GPR_U32(ctx, 31, 0x2449B0u);
    ctx->pc = 0x6D9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FB0u, 0x2449A8u, 0x2449B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2449B0u;
label_2449b0:
    // 0x2449b0: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x2449b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x2449b4: 0x3c064644  lui         $a2, 0x4644
    ctx->pc = 0x2449b4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17988 << 16));
    // 0x2449b8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2449b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2449bc: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x2449bcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x2449c0: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x2449C0u;
    SET_GPR_U32(ctx, 31, 0x2449C8u);
    ctx->pc = 0x2449C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2449C0u;
    // 0x2449c4: 0x34c64955  ori         $a2, $a2, 0x4955 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18773);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x2449C0u, 0x2449C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2449C8u;
label_2449c8:
    // 0x2449c8: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2449C8u;
    {
        const bool branch_taken_0x2449c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2449CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2449C8u;
        // 0x2449cc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2449c8) {
            ctx->pc = 0x244A04u;
            goto label_244a04;
        }
    }
    ctx->pc = 0x2449D0u;
    // 0x2449d0: 0xc1b67ec  jal         func_6D9FB0
    ctx->pc = 0x2449D0u;
    SET_GPR_U32(ctx, 31, 0x2449D8u);
    ctx->pc = 0x6D9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FB0u, 0x2449D0u, 0x2449D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2449D8u;
label_2449d8:
    // 0x2449d8: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x2449d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x2449dc: 0x3c064644  lui         $a2, 0x4644
    ctx->pc = 0x2449dcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17988 << 16));
    // 0x2449e0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2449e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2449e4: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x2449e4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x2449e8: 0x34c64955  ori         $a2, $a2, 0x4955
    ctx->pc = 0x2449e8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18773);
    // 0x2449ec: 0xc1b6244  jal         func_6D8910
    ctx->pc = 0x2449ECu;
    SET_GPR_U32(ctx, 31, 0x2449F4u);
    ctx->pc = 0x2449F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2449ECu;
    // 0x2449f0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8910u, 0x2449ECu, 0x2449F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2449F4u;
label_2449f4:
    // 0x2449f4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2449F4u;
    {
        const bool branch_taken_0x2449f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2449F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2449F4u;
        // 0x2449f8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2449f4) {
            ctx->pc = 0x244A08u;
            goto label_244a08;
        }
    }
    ctx->pc = 0x2449FCu;
label_2449fc:
    // 0x2449fc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2449FCu;
    {
        const bool branch_taken_0x2449fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x244A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2449FCu;
        // 0x244a00: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2449fc) {
            ctx->pc = 0x244A08u;
            goto label_244a08;
        }
    }
    ctx->pc = 0x244A04u;
label_244a04:
    // 0x244a04: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x244a04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_244a08:
    // 0x244a08: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x244a08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x244a0c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x244a0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x244a10: 0x3e00008  jr          $ra
    ctx->pc = 0x244A10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x244A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244A10u;
        // 0x244a14: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244A10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x244A18u;
}
