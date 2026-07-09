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

// Function: FUN_002ae768
// Address: 0x2ae768 - 0x2ae8c0
void FUN_002ae768_0x2ae768(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002ae768_0x2ae768");
#endif

    switch (ctx->pc) {
        case 0x2ae7b4u: goto label_2ae7b4;
        case 0x2ae7c4u: goto label_2ae7c4;
        case 0x2ae7e8u: goto label_2ae7e8;
        case 0x2ae804u: goto label_2ae804;
        case 0x2ae818u: goto label_2ae818;
        case 0x2ae838u: goto label_2ae838;
        case 0x2ae85cu: goto label_2ae85c;
        case 0x2ae87cu: goto label_2ae87c;
        case 0x2ae88cu: goto label_2ae88c;
        case 0x2ae89cu: goto label_2ae89c;
        default: break;
    }

    ctx->pc = 0x2ae768u;

    // 0x2ae768: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x2ae768u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x2ae76c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2ae76cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2ae770: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2ae770u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2ae774: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2ae774u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2ae778: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x2ae778u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2ae77c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2ae77cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2ae780: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x2ae780u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ae784: 0x2c83000b  sltiu       $v1, $a0, 0xB
    ctx->pc = 0x2ae784u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x2ae788: 0x10600046  beqz        $v1, . + 4 + (0x46 << 2)
    ctx->pc = 0x2AE788u;
    {
        const bool branch_taken_0x2ae788 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE788u;
        // 0x2ae78c: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae788) {
            ctx->pc = 0x2AE8A4u;
            goto label_2ae8a4;
        }
    }
    ctx->pc = 0x2AE790u;
    // 0x2ae790: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2ae790u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2ae794: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2ae794u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2ae798: 0x244208e0  addiu       $v0, $v0, 0x8E0
    ctx->pc = 0x2ae798u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2272));
    // 0x2ae79c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2ae79cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2ae7a0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2ae7a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2ae7a4: 0x800008  jr          $a0
    ctx->pc = 0x2AE7A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2AE7ACu: goto label_2ae7ac;
            case 0x2AE7BCu: goto label_2ae7bc;
            case 0x2AE7CCu: goto label_2ae7cc;
            case 0x2AE7DCu: goto label_2ae7dc;
            case 0x2AE7F0u: goto label_2ae7f0;
            case 0x2AE810u: goto label_2ae810;
            case 0x2AE820u: goto label_2ae820;
            case 0x2AE840u: goto label_2ae840;
            case 0x2AE864u: goto label_2ae864;
            case 0x2AE884u: goto label_2ae884;
            case 0x2AE894u: goto label_2ae894;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AE7A4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2AE7ACu;
label_2ae7ac:
    // 0x2ae7ac: 0xc0ab5d6  jal         func_2AD758
    ctx->pc = 0x2AE7ACu;
    SET_GPR_U32(ctx, 31, 0x2AE7B4u);
    ctx->pc = 0x2AD758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AD758u, 0x2AE7ACu, 0x2AE7B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE7B4u;
label_2ae7b4:
    // 0x2ae7b4: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x2AE7B4u;
    {
        const bool branch_taken_0x2ae7b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE7B4u;
        // 0x2ae7b8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae7b4) {
            ctx->pc = 0x2AE8B0u;
            goto label_2ae8b0;
        }
    }
    ctx->pc = 0x2AE7BCu;
label_2ae7bc:
    // 0x2ae7bc: 0xc0ab5ea  jal         func_2AD7A8
    ctx->pc = 0x2AE7BCu;
    SET_GPR_U32(ctx, 31, 0x2AE7C4u);
    ctx->pc = 0x2AD7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AD7A8u, 0x2AE7BCu, 0x2AE7C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE7C4u;
label_2ae7c4:
    // 0x2ae7c4: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x2AE7C4u;
    {
        const bool branch_taken_0x2ae7c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE7C4u;
        // 0x2ae7c8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae7c4) {
            ctx->pc = 0x2AE8B0u;
            goto label_2ae8b0;
        }
    }
    ctx->pc = 0x2AE7CCu;
label_2ae7cc:
    // 0x2ae7cc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x2ae7ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x2ae7d0: 0x8c422f2c  lw          $v0, 0x2F2C($v0)
    ctx->pc = 0x2ae7d0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912F2Cu));
    // 0x2ae7d4: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x2AE7D4u;
    {
        const bool branch_taken_0x2ae7d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE7D4u;
        // 0x2ae7d8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae7d4) {
            ctx->pc = 0x2AE8ACu;
            goto label_2ae8ac;
        }
    }
    ctx->pc = 0x2AE7DCu;
label_2ae7dc:
    // 0x2ae7dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2ae7dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ae7e0: 0xc1b8a9e  jal         func_6E2A78
    ctx->pc = 0x2AE7E0u;
    SET_GPR_U32(ctx, 31, 0x2AE7E8u);
    ctx->pc = 0x2AE7E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AE7E0u;
    // 0x2ae7e4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E2A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E2A78u, 0x2AE7E0u, 0x2AE7E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE7E8u;
label_2ae7e8:
    // 0x2ae7e8: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x2AE7E8u;
    {
        const bool branch_taken_0x2ae7e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE7E8u;
        // 0x2ae7ec: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae7e8) {
            ctx->pc = 0x2AE8ACu;
            goto label_2ae8ac;
        }
    }
    ctx->pc = 0x2AE7F0u;
label_2ae7f0:
    // 0x2ae7f0: 0x8d220004  lw          $v0, 0x4($t1)
    ctx->pc = 0x2ae7f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x2ae7f4: 0x8d240000  lw          $a0, 0x0($t1)
    ctx->pc = 0x2ae7f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x2ae7f8: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x2ae7f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2ae7fc: 0xc0ab07c  jal         func_2AC1F0
    ctx->pc = 0x2AE7FCu;
    SET_GPR_U32(ctx, 31, 0x2AE804u);
    ctx->pc = 0x2AE800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AE7FCu;
    // 0x2ae800: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AC1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AC1F0u, 0x2AE7FCu, 0x2AE804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE804u;
label_2ae804:
    // 0x2ae804: 0xaf820148  sw          $v0, 0x148($gp)
    ctx->pc = 0x2ae804u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 328), GPR_U32(ctx, 2));
    // 0x2ae808: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x2AE808u;
    {
        const bool branch_taken_0x2ae808 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE808u;
        // 0x2ae80c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae808) {
            ctx->pc = 0x2AE8ACu;
            goto label_2ae8ac;
        }
    }
    ctx->pc = 0x2AE810u;
label_2ae810:
    // 0x2ae810: 0xc0ab5fa  jal         func_2AD7E8
    ctx->pc = 0x2AE810u;
    SET_GPR_U32(ctx, 31, 0x2AE818u);
    ctx->pc = 0x2AE814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AE810u;
    // 0x2ae814: 0x8d240000  lw          $a0, 0x0($t1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AD7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AD7E8u, 0x2AE810u, 0x2AE818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE818u;
label_2ae818:
    // 0x2ae818: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x2AE818u;
    {
        const bool branch_taken_0x2ae818 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE818u;
        // 0x2ae81c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae818) {
            ctx->pc = 0x2AE8ACu;
            goto label_2ae8ac;
        }
    }
    ctx->pc = 0x2AE820u;
label_2ae820:
    // 0x2ae820: 0x8d220008  lw          $v0, 0x8($t1)
    ctx->pc = 0x2ae820u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x2ae824: 0x8d250004  lw          $a1, 0x4($t1)
    ctx->pc = 0x2ae824u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x2ae828: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x2ae828u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2ae82c: 0x8d240000  lw          $a0, 0x0($t1)
    ctx->pc = 0x2ae82cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x2ae830: 0xc0ab60c  jal         func_2AD830
    ctx->pc = 0x2AE830u;
    SET_GPR_U32(ctx, 31, 0x2AE838u);
    ctx->pc = 0x2AE834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AE830u;
    // 0x2ae834: 0x8c460008  lw          $a2, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AD830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AD830u, 0x2AE830u, 0x2AE838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE838u;
label_2ae838:
    // 0x2ae838: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x2AE838u;
    {
        const bool branch_taken_0x2ae838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE838u;
        // 0x2ae83c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae838) {
            ctx->pc = 0x2AE8B0u;
            goto label_2ae8b0;
        }
    }
    ctx->pc = 0x2AE840u;
label_2ae840:
    // 0x2ae840: 0x8d22000c  lw          $v0, 0xC($t1)
    ctx->pc = 0x2ae840u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 12)));
    // 0x2ae844: 0x8d260008  lw          $a2, 0x8($t1)
    ctx->pc = 0x2ae844u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x2ae848: 0x8c480004  lw          $t0, 0x4($v0)
    ctx->pc = 0x2ae848u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2ae84c: 0x8d240000  lw          $a0, 0x0($t1)
    ctx->pc = 0x2ae84cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x2ae850: 0x8d250004  lw          $a1, 0x4($t1)
    ctx->pc = 0x2ae850u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x2ae854: 0xc0ab632  jal         func_2AD8C8
    ctx->pc = 0x2AE854u;
    SET_GPR_U32(ctx, 31, 0x2AE85Cu);
    ctx->pc = 0x2AE858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AE854u;
    // 0x2ae858: 0x8c470008  lw          $a3, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AD8C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AD8C8u, 0x2AE854u, 0x2AE85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE85Cu;
label_2ae85c:
    // 0x2ae85c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x2AE85Cu;
    {
        const bool branch_taken_0x2ae85c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE85Cu;
        // 0x2ae860: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae85c) {
            ctx->pc = 0x2AE8B0u;
            goto label_2ae8b0;
        }
    }
    ctx->pc = 0x2AE864u;
label_2ae864:
    // 0x2ae864: 0x8d220008  lw          $v0, 0x8($t1)
    ctx->pc = 0x2ae864u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x2ae868: 0x8d250004  lw          $a1, 0x4($t1)
    ctx->pc = 0x2ae868u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x2ae86c: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x2ae86cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2ae870: 0x8d240000  lw          $a0, 0x0($t1)
    ctx->pc = 0x2ae870u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x2ae874: 0xc0ab65a  jal         func_2AD968
    ctx->pc = 0x2AE874u;
    SET_GPR_U32(ctx, 31, 0x2AE87Cu);
    ctx->pc = 0x2AE878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AE874u;
    // 0x2ae878: 0x8c460008  lw          $a2, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AD968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AD968u, 0x2AE874u, 0x2AE87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE87Cu;
label_2ae87c:
    // 0x2ae87c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2AE87Cu;
    {
        const bool branch_taken_0x2ae87c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE87Cu;
        // 0x2ae880: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae87c) {
            ctx->pc = 0x2AE8B0u;
            goto label_2ae8b0;
        }
    }
    ctx->pc = 0x2AE884u;
label_2ae884:
    // 0x2ae884: 0xc0ab6c8  jal         func_2ADB20
    ctx->pc = 0x2AE884u;
    SET_GPR_U32(ctx, 31, 0x2AE88Cu);
    ctx->pc = 0x2AE888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AE884u;
    // 0x2ae888: 0x8d240000  lw          $a0, 0x0($t1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2ADB20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2ADB20u, 0x2AE884u, 0x2AE88Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE88Cu;
label_2ae88c:
    // 0x2ae88c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2AE88Cu;
    {
        const bool branch_taken_0x2ae88c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE88Cu;
        // 0x2ae890: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae88c) {
            ctx->pc = 0x2AE8ACu;
            goto label_2ae8ac;
        }
    }
    ctx->pc = 0x2AE894u;
label_2ae894:
    // 0x2ae894: 0xc0ab01e  jal         func_2AC078
    ctx->pc = 0x2AE894u;
    SET_GPR_U32(ctx, 31, 0x2AE89Cu);
    ctx->pc = 0x2AE898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AE894u;
    // 0x2ae898: 0x8d240000  lw          $a0, 0x0($t1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AC078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AC078u, 0x2AE894u, 0x2AE89Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE89Cu;
label_2ae89c:
    // 0x2ae89c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2AE89Cu;
    {
        const bool branch_taken_0x2ae89c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE89Cu;
        // 0x2ae8a0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae89c) {
            ctx->pc = 0x2AE8ACu;
            goto label_2ae8ac;
        }
    }
    ctx->pc = 0x2AE8A4u;
label_2ae8a4:
    // 0x2ae8a4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2AE8A4u;
    {
        const bool branch_taken_0x2ae8a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE8A4u;
        // 0x2ae8a8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae8a4) {
            ctx->pc = 0x2AE8B0u;
            goto label_2ae8b0;
        }
    }
    ctx->pc = 0x2AE8ACu;
label_2ae8ac:
    // 0x2ae8ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ae8acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ae8b0:
    // 0x2ae8b0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2ae8b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ae8b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2ae8b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ae8b8: 0x3e00008  jr          $ra
    ctx->pc = 0x2AE8B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AE8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE8B8u;
        // 0x2ae8bc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AE8B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AE8C0u;
}
