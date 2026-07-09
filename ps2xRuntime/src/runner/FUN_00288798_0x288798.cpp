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

// Function: FUN_00288798
// Address: 0x288798 - 0x288a08
void FUN_00288798_0x288798(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00288798_0x288798");
#endif

    switch (ctx->pc) {
        case 0x2887e0u: goto label_2887e0;
        case 0x2887f0u: goto label_2887f0;
        case 0x288800u: goto label_288800;
        case 0x288810u: goto label_288810;
        case 0x28882cu: goto label_28882c;
        case 0x288848u: goto label_288848;
        case 0x288858u: goto label_288858;
        case 0x288868u: goto label_288868;
        case 0x288878u: goto label_288878;
        case 0x288894u: goto label_288894;
        case 0x2888b0u: goto label_2888b0;
        case 0x2888d0u: goto label_2888d0;
        case 0x2888e0u: goto label_2888e0;
        case 0x2888f4u: goto label_2888f4;
        case 0x288910u: goto label_288910;
        case 0x28892cu: goto label_28892c;
        case 0x288948u: goto label_288948;
        case 0x288960u: goto label_288960;
        case 0x28897cu: goto label_28897c;
        case 0x288998u: goto label_288998;
        case 0x2889a8u: goto label_2889a8;
        case 0x2889b8u: goto label_2889b8;
        case 0x2889c8u: goto label_2889c8;
        case 0x2889e4u: goto label_2889e4;
        default: break;
    }

    ctx->pc = 0x288798u;

    // 0x288798: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x288798u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x28879c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x28879cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2887a0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2887a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2887a4: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x2887a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2887a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2887a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2887ac: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x2887acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2887b0: 0x2c620018  sltiu       $v0, $v1, 0x18
    ctx->pc = 0x2887b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)24) ? 1 : 0);
    // 0x2887b4: 0x1040008d  beqz        $v0, . + 4 + (0x8D << 2)
    ctx->pc = 0x2887B4u;
    {
        const bool branch_taken_0x2887b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2887B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2887B4u;
        // 0x2887b8: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2887b4) {
            ctx->pc = 0x2889ECu;
            goto label_2889ec;
        }
    }
    ctx->pc = 0x2887BCu;
    // 0x2887bc: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x2887bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x2887c0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2887c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2887c4: 0x244252d0  addiu       $v0, $v0, 0x52D0
    ctx->pc = 0x2887c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21200));
    // 0x2887c8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2887c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2887cc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2887ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2887d0: 0x800008  jr          $a0
    ctx->pc = 0x2887D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2887D8u: goto label_2887d8;
            case 0x2887E8u: goto label_2887e8;
            case 0x2887F8u: goto label_2887f8;
            case 0x288808u: goto label_288808;
            case 0x288818u: goto label_288818;
            case 0x288834u: goto label_288834;
            case 0x288850u: goto label_288850;
            case 0x288860u: goto label_288860;
            case 0x288870u: goto label_288870;
            case 0x288880u: goto label_288880;
            case 0x28889Cu: goto label_28889c;
            case 0x2888B8u: goto label_2888b8;
            case 0x2888D8u: goto label_2888d8;
            case 0x2888E8u: goto label_2888e8;
            case 0x2888FCu: goto label_2888fc;
            case 0x288918u: goto label_288918;
            case 0x288934u: goto label_288934;
            case 0x288950u: goto label_288950;
            case 0x288968u: goto label_288968;
            case 0x288984u: goto label_288984;
            case 0x2889A0u: goto label_2889a0;
            case 0x2889B0u: goto label_2889b0;
            case 0x2889C0u: goto label_2889c0;
            case 0x2889D0u: goto label_2889d0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2887D0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2887D8u;
label_2887d8:
    // 0x2887d8: 0xc0a1d94  jal         func_287650
    ctx->pc = 0x2887D8u;
    SET_GPR_U32(ctx, 31, 0x2887E0u);
    ctx->pc = 0x287650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x287650u, 0x2887D8u, 0x2887E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2887E0u;
label_2887e0:
    // 0x2887e0: 0x10000085  b           . + 4 + (0x85 << 2)
    ctx->pc = 0x2887E0u;
    {
        const bool branch_taken_0x2887e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2887E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2887E0u;
        // 0x2887e4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2887e0) {
            ctx->pc = 0x2889F8u;
            goto label_2889f8;
        }
    }
    ctx->pc = 0x2887E8u;
label_2887e8:
    // 0x2887e8: 0xc0a1dbe  jal         func_2876F8
    ctx->pc = 0x2887E8u;
    SET_GPR_U32(ctx, 31, 0x2887F0u);
    ctx->pc = 0x2876F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2876F8u, 0x2887E8u, 0x2887F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2887F0u;
label_2887f0:
    // 0x2887f0: 0x10000081  b           . + 4 + (0x81 << 2)
    ctx->pc = 0x2887F0u;
    {
        const bool branch_taken_0x2887f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2887F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2887F0u;
        // 0x2887f4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2887f0) {
            ctx->pc = 0x2889F8u;
            goto label_2889f8;
        }
    }
    ctx->pc = 0x2887F8u;
label_2887f8:
    // 0x2887f8: 0xc0a1df2  jal         func_2877C8
    ctx->pc = 0x2887F8u;
    SET_GPR_U32(ctx, 31, 0x288800u);
    ctx->pc = 0x2877C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2877C8u, 0x2887F8u, 0x288800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x288800u;
label_288800:
    // 0x288800: 0x1000007c  b           . + 4 + (0x7C << 2)
    ctx->pc = 0x288800u;
    {
        const bool branch_taken_0x288800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x288804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288800u;
        // 0x288804: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x288800) {
            ctx->pc = 0x2889F4u;
            goto label_2889f4;
        }
    }
    ctx->pc = 0x288808u;
label_288808:
    // 0x288808: 0xc0a1df4  jal         func_2877D0
    ctx->pc = 0x288808u;
    SET_GPR_U32(ctx, 31, 0x288810u);
    ctx->pc = 0x2877D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2877D0u, 0x288808u, 0x288810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x288810u;
label_288810:
    // 0x288810: 0x10000078  b           . + 4 + (0x78 << 2)
    ctx->pc = 0x288810u;
    {
        const bool branch_taken_0x288810 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x288814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288810u;
        // 0x288814: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x288810) {
            ctx->pc = 0x2889F4u;
            goto label_2889f4;
        }
    }
    ctx->pc = 0x288818u;
label_288818:
    // 0x288818: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x288818u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x28881c: 0x94c40000  lhu         $a0, 0x0($a2)
    ctx->pc = 0x28881cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x288820: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x288820u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x288824: 0xc0a1e06  jal         func_287818
    ctx->pc = 0x288824u;
    SET_GPR_U32(ctx, 31, 0x28882Cu);
    ctx->pc = 0x288828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x288824u;
    // 0x288828: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x287818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x287818u, 0x288824u, 0x28882Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28882Cu;
label_28882c:
    // 0x28882c: 0x10000071  b           . + 4 + (0x71 << 2)
    ctx->pc = 0x28882Cu;
    {
        const bool branch_taken_0x28882c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x288830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28882Cu;
        // 0x288830: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28882c) {
            ctx->pc = 0x2889F4u;
            goto label_2889f4;
        }
    }
    ctx->pc = 0x288834u;
label_288834:
    // 0x288834: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x288834u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x288838: 0x94c40000  lhu         $a0, 0x0($a2)
    ctx->pc = 0x288838u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x28883c: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x28883cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x288840: 0xc0a1e36  jal         func_2878D8
    ctx->pc = 0x288840u;
    SET_GPR_U32(ctx, 31, 0x288848u);
    ctx->pc = 0x288844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x288840u;
    // 0x288844: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2878D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2878D8u, 0x288840u, 0x288848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x288848u;
label_288848:
    // 0x288848: 0x1000006a  b           . + 4 + (0x6A << 2)
    ctx->pc = 0x288848u;
    {
        const bool branch_taken_0x288848 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28884Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288848u;
        // 0x28884c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x288848) {
            ctx->pc = 0x2889F4u;
            goto label_2889f4;
        }
    }
    ctx->pc = 0x288850u;
label_288850:
    // 0x288850: 0xc0a1e58  jal         func_287960
    ctx->pc = 0x288850u;
    SET_GPR_U32(ctx, 31, 0x288858u);
    ctx->pc = 0x287960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x287960u, 0x288850u, 0x288858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x288858u;
label_288858:
    // 0x288858: 0x10000066  b           . + 4 + (0x66 << 2)
    ctx->pc = 0x288858u;
    {
        const bool branch_taken_0x288858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28885Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288858u;
        // 0x28885c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x288858) {
            ctx->pc = 0x2889F4u;
            goto label_2889f4;
        }
    }
    ctx->pc = 0x288860u;
label_288860:
    // 0x288860: 0xc0a1e5a  jal         func_287968
    ctx->pc = 0x288860u;
    SET_GPR_U32(ctx, 31, 0x288868u);
    ctx->pc = 0x287968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x287968u, 0x288860u, 0x288868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x288868u;
label_288868:
    // 0x288868: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x288868u;
    {
        const bool branch_taken_0x288868 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28886Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288868u;
        // 0x28886c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x288868) {
            ctx->pc = 0x2889F4u;
            goto label_2889f4;
        }
    }
    ctx->pc = 0x288870u;
label_288870:
    // 0x288870: 0xc0a1e5c  jal         func_287970
    ctx->pc = 0x288870u;
    SET_GPR_U32(ctx, 31, 0x288878u);
    ctx->pc = 0x288874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x288870u;
    // 0x288874: 0x94c40000  lhu         $a0, 0x0($a2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x287970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x287970u, 0x288870u, 0x288878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x288878u;
label_288878:
    // 0x288878: 0x1000005e  b           . + 4 + (0x5E << 2)
    ctx->pc = 0x288878u;
    {
        const bool branch_taken_0x288878 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28887Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288878u;
        // 0x28887c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x288878) {
            ctx->pc = 0x2889F4u;
            goto label_2889f4;
        }
    }
    ctx->pc = 0x288880u;
label_288880:
    // 0x288880: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x288880u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x288884: 0x94c40000  lhu         $a0, 0x0($a2)
    ctx->pc = 0x288884u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x288888: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x288888u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x28888c: 0xc0a1e70  jal         func_2879C0
    ctx->pc = 0x28888Cu;
    SET_GPR_U32(ctx, 31, 0x288894u);
    ctx->pc = 0x288890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28888Cu;
    // 0x288890: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2879C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2879C0u, 0x28888Cu, 0x288894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x288894u;
label_288894:
    // 0x288894: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x288894u;
    {
        const bool branch_taken_0x288894 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x288898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288894u;
        // 0x288898: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x288894) {
            ctx->pc = 0x2889F8u;
            goto label_2889f8;
        }
    }
    ctx->pc = 0x28889Cu;
label_28889c:
    // 0x28889c: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x28889cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x2888a0: 0x94c40000  lhu         $a0, 0x0($a2)
    ctx->pc = 0x2888a0u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2888a4: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x2888a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2888a8: 0xc0a1ed0  jal         func_287B40
    ctx->pc = 0x2888A8u;
    SET_GPR_U32(ctx, 31, 0x2888B0u);
    ctx->pc = 0x2888ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2888A8u;
    // 0x2888ac: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x287B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x287B40u, 0x2888A8u, 0x2888B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2888B0u;
label_2888b0:
    // 0x2888b0: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x2888B0u;
    {
        const bool branch_taken_0x2888b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2888B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2888B0u;
        // 0x2888b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2888b0) {
            ctx->pc = 0x2889F8u;
            goto label_2889f8;
        }
    }
    ctx->pc = 0x2888B8u;
label_2888b8:
    // 0x2888b8: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x2888b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x2888bc: 0x94c50004  lhu         $a1, 0x4($a2)
    ctx->pc = 0x2888bcu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x2888c0: 0x94c40000  lhu         $a0, 0x0($a2)
    ctx->pc = 0x2888c0u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2888c4: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x2888c4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2888c8: 0xc0a1f04  jal         func_287C10
    ctx->pc = 0x2888C8u;
    SET_GPR_U32(ctx, 31, 0x2888D0u);
    ctx->pc = 0x2888CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2888C8u;
    // 0x2888cc: 0x8c460008  lw          $a2, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x287C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x287C10u, 0x2888C8u, 0x2888D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2888D0u;
label_2888d0:
    // 0x2888d0: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x2888D0u;
    {
        const bool branch_taken_0x2888d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2888D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2888D0u;
        // 0x2888d4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2888d0) {
            ctx->pc = 0x2889F4u;
            goto label_2889f4;
        }
    }
    ctx->pc = 0x2888D8u;
label_2888d8:
    // 0x2888d8: 0xc0a1f6e  jal         func_287DB8
    ctx->pc = 0x2888D8u;
    SET_GPR_U32(ctx, 31, 0x2888E0u);
    ctx->pc = 0x2888DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2888D8u;
    // 0x2888dc: 0x94c40000  lhu         $a0, 0x0($a2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x287DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x287DB8u, 0x2888D8u, 0x2888E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2888E0u;
label_2888e0:
    // 0x2888e0: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x2888E0u;
    {
        const bool branch_taken_0x2888e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2888E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2888E0u;
        // 0x2888e4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2888e0) {
            ctx->pc = 0x2889F4u;
            goto label_2889f4;
        }
    }
    ctx->pc = 0x2888E8u;
label_2888e8:
    // 0x2888e8: 0x90c50004  lbu         $a1, 0x4($a2)
    ctx->pc = 0x2888e8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x2888ec: 0xc0a1f88  jal         func_287E20
    ctx->pc = 0x2888ECu;
    SET_GPR_U32(ctx, 31, 0x2888F4u);
    ctx->pc = 0x2888F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2888ECu;
    // 0x2888f0: 0x94c40000  lhu         $a0, 0x0($a2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x287E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x287E20u, 0x2888ECu, 0x2888F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2888F4u;
label_2888f4:
    // 0x2888f4: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x2888F4u;
    {
        const bool branch_taken_0x2888f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2888F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2888F4u;
        // 0x2888f8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2888f4) {
            ctx->pc = 0x2889F4u;
            goto label_2889f4;
        }
    }
    ctx->pc = 0x2888FCu;
label_2888fc:
    // 0x2888fc: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x2888fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x288900: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x288900u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x288904: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x288904u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x288908: 0xc0a2066  jal         func_288198
    ctx->pc = 0x288908u;
    SET_GPR_U32(ctx, 31, 0x288910u);
    ctx->pc = 0x28890Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x288908u;
    // 0x28890c: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x288198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x288198u, 0x288908u, 0x288910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x288910u;
label_288910:
    // 0x288910: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x288910u;
    {
        const bool branch_taken_0x288910 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x288914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288910u;
        // 0x288914: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x288910) {
            ctx->pc = 0x2889F8u;
            goto label_2889f8;
        }
    }
    ctx->pc = 0x288918u;
label_288918:
    // 0x288918: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x288918u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x28891c: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x28891cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x288920: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x288920u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x288924: 0xc0a206e  jal         func_2881B8
    ctx->pc = 0x288924u;
    SET_GPR_U32(ctx, 31, 0x28892Cu);
    ctx->pc = 0x288928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x288924u;
    // 0x288928: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2881B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2881B8u, 0x288924u, 0x28892Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28892Cu;
label_28892c:
    // 0x28892c: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x28892Cu;
    {
        const bool branch_taken_0x28892c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x288930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28892Cu;
        // 0x288930: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28892c) {
            ctx->pc = 0x2889F8u;
            goto label_2889f8;
        }
    }
    ctx->pc = 0x288934u;
label_288934:
    // 0x288934: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x288934u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x288938: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x288938u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x28893c: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x28893cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x288940: 0xc1b8538  jal         func_6E14E0
    ctx->pc = 0x288940u;
    SET_GPR_U32(ctx, 31, 0x288948u);
    ctx->pc = 0x288944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x288940u;
    // 0x288944: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E14E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E14E0u, 0x288940u, 0x288948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x288948u;
label_288948:
    // 0x288948: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x288948u;
    {
        const bool branch_taken_0x288948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28894Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288948u;
        // 0x28894c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x288948) {
            ctx->pc = 0x2889F8u;
            goto label_2889f8;
        }
    }
    ctx->pc = 0x288950u;
label_288950:
    // 0x288950: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x288950u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x288954: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x288954u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x288958: 0xc0a2076  jal         func_2881D8
    ctx->pc = 0x288958u;
    SET_GPR_U32(ctx, 31, 0x288960u);
    ctx->pc = 0x28895Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x288958u;
    // 0x28895c: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2881D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2881D8u, 0x288958u, 0x288960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x288960u;
label_288960:
    // 0x288960: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x288960u;
    {
        const bool branch_taken_0x288960 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x288964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288960u;
        // 0x288964: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x288960) {
            ctx->pc = 0x2889F8u;
            goto label_2889f8;
        }
    }
    ctx->pc = 0x288968u;
label_288968:
    // 0x288968: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x288968u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x28896c: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x28896cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x288970: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x288970u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x288974: 0xc0a207e  jal         func_2881F8
    ctx->pc = 0x288974u;
    SET_GPR_U32(ctx, 31, 0x28897Cu);
    ctx->pc = 0x288978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x288974u;
    // 0x288978: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2881F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2881F8u, 0x288974u, 0x28897Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28897Cu;
label_28897c:
    // 0x28897c: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x28897Cu;
    {
        const bool branch_taken_0x28897c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x288980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28897Cu;
        // 0x288980: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28897c) {
            ctx->pc = 0x2889F8u;
            goto label_2889f8;
        }
    }
    ctx->pc = 0x288984u;
label_288984:
    // 0x288984: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x288984u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x288988: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x288988u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x28898c: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x28898cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x288990: 0xc0a2086  jal         func_288218
    ctx->pc = 0x288990u;
    SET_GPR_U32(ctx, 31, 0x288998u);
    ctx->pc = 0x288994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x288990u;
    // 0x288994: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x288218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x288218u, 0x288990u, 0x288998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x288998u;
label_288998:
    // 0x288998: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x288998u;
    {
        const bool branch_taken_0x288998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28899Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288998u;
        // 0x28899c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x288998) {
            ctx->pc = 0x2889F8u;
            goto label_2889f8;
        }
    }
    ctx->pc = 0x2889A0u;
label_2889a0:
    // 0x2889a0: 0xc0a2050  jal         func_288140
    ctx->pc = 0x2889A0u;
    SET_GPR_U32(ctx, 31, 0x2889A8u);
    ctx->pc = 0x288140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x288140u, 0x2889A0u, 0x2889A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2889A8u;
label_2889a8:
    // 0x2889a8: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x2889A8u;
    {
        const bool branch_taken_0x2889a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2889ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2889A8u;
        // 0x2889ac: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2889a8) {
            ctx->pc = 0x2889F4u;
            goto label_2889f4;
        }
    }
    ctx->pc = 0x2889B0u;
label_2889b0:
    // 0x2889b0: 0xc0a2002  jal         func_288008
    ctx->pc = 0x2889B0u;
    SET_GPR_U32(ctx, 31, 0x2889B8u);
    ctx->pc = 0x288008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x288008u, 0x2889B0u, 0x2889B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2889B8u;
label_2889b8:
    // 0x2889b8: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2889B8u;
    {
        const bool branch_taken_0x2889b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2889BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2889B8u;
        // 0x2889bc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2889b8) {
            ctx->pc = 0x2889F8u;
            goto label_2889f8;
        }
    }
    ctx->pc = 0x2889C0u;
label_2889c0:
    // 0x2889c0: 0xc0a202c  jal         func_2880B0
    ctx->pc = 0x2889C0u;
    SET_GPR_U32(ctx, 31, 0x2889C8u);
    ctx->pc = 0x2880B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2880B0u, 0x2889C0u, 0x2889C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2889C8u;
label_2889c8:
    // 0x2889c8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2889C8u;
    {
        const bool branch_taken_0x2889c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2889CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2889C8u;
        // 0x2889cc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2889c8) {
            ctx->pc = 0x2889F8u;
            goto label_2889f8;
        }
    }
    ctx->pc = 0x2889D0u;
label_2889d0:
    // 0x2889d0: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x2889d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x2889d4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2889d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2889d8: 0x24845838  addiu       $a0, $a0, 0x5838
    ctx->pc = 0x2889d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 22584));
    // 0x2889dc: 0xc0988da  jal         func_262368
    ctx->pc = 0x2889DCu;
    SET_GPR_U32(ctx, 31, 0x2889E4u);
    ctx->pc = 0x2889E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2889DCu;
    // 0x2889e0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x262368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262368u, 0x2889DCu, 0x2889E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2889E4u;
label_2889e4:
    // 0x2889e4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2889E4u;
    {
        const bool branch_taken_0x2889e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2889E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2889E4u;
        // 0x2889e8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2889e4) {
            ctx->pc = 0x2889F8u;
            goto label_2889f8;
        }
    }
    ctx->pc = 0x2889ECu;
label_2889ec:
    // 0x2889ec: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2889ECu;
    {
        const bool branch_taken_0x2889ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2889F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2889ECu;
        // 0x2889f0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2889ec) {
            ctx->pc = 0x2889F8u;
            goto label_2889f8;
        }
    }
    ctx->pc = 0x2889F4u;
label_2889f4:
    // 0x2889f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2889f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2889f8:
    // 0x2889f8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2889f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2889fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2889fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x288a00: 0x3e00008  jr          $ra
    ctx->pc = 0x288A00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x288A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288A00u;
        // 0x288a04: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x288A00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x288A08u;
}
