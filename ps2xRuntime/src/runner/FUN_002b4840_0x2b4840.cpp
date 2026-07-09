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

// Function: FUN_002b4840
// Address: 0x2b4840 - 0x2b49e8
void FUN_002b4840_0x2b4840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b4840_0x2b4840");
#endif

    switch (ctx->pc) {
        case 0x2b4898u: goto label_2b4898;
        case 0x2b48b4u: goto label_2b48b4;
        case 0x2b48c4u: goto label_2b48c4;
        case 0x2b48d4u: goto label_2b48d4;
        case 0x2b48f8u: goto label_2b48f8;
        case 0x2b4918u: goto label_2b4918;
        case 0x2b4934u: goto label_2b4934;
        case 0x2b4960u: goto label_2b4960;
        default: break;
    }

    ctx->pc = 0x2b4840u;

    // 0x2b4840: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x2b4840u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x2b4844: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2b4844u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2b4848: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2b4848u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2b484c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2b484cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2b4850: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x2b4850u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2b4854: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2b4854u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2b4858: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x2b4858u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b485c: 0x2c83000c  sltiu       $v1, $a0, 0xC
    ctx->pc = 0x2b485cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x2b4860: 0x1060005a  beqz        $v1, . + 4 + (0x5A << 2)
    ctx->pc = 0x2B4860u;
    {
        const bool branch_taken_0x2b4860 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B4864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4860u;
        // 0x2b4864: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b4860) {
            ctx->pc = 0x2B49CCu;
            goto label_2b49cc;
        }
    }
    ctx->pc = 0x2B4868u;
    // 0x2b4868: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2b4868u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2b486c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2b486cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2b4870: 0x244226a0  addiu       $v0, $v0, 0x26A0
    ctx->pc = 0x2b4870u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9888));
    // 0x2b4874: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2b4874u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2b4878: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2b4878u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2b487c: 0x800008  jr          $a0
    ctx->pc = 0x2B487Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2B4884u: goto label_2b4884;
            case 0x2B4890u: goto label_2b4890;
            case 0x2B48A0u: goto label_2b48a0;
            case 0x2B48BCu: goto label_2b48bc;
            case 0x2B48CCu: goto label_2b48cc;
            case 0x2B48DCu: goto label_2b48dc;
            case 0x2B4900u: goto label_2b4900;
            case 0x2B4920u: goto label_2b4920;
            case 0x2B493Cu: goto label_2b493c;
            case 0x2B4968u: goto label_2b4968;
            case 0x2B49D4u: goto label_2b49d4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B487Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2B4884u;
label_2b4884:
    // 0x2b4884: 0x8f820260  lw          $v0, 0x260($gp)
    ctx->pc = 0x2b4884u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 608)));
    // 0x2b4888: 0x10000052  b           . + 4 + (0x52 << 2)
    ctx->pc = 0x2B4888u;
    {
        const bool branch_taken_0x2b4888 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B488Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4888u;
        // 0x2b488c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b4888) {
            ctx->pc = 0x2B49D4u;
            goto label_2b49d4;
        }
    }
    ctx->pc = 0x2B4890u;
label_2b4890:
    // 0x2b4890: 0xc0ac944  jal         func_2B2510
    ctx->pc = 0x2B4890u;
    SET_GPR_U32(ctx, 31, 0x2B4898u);
    ctx->pc = 0x2B2510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B2510u, 0x2B4890u, 0x2B4898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B4898u;
label_2b4898:
    // 0x2b4898: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x2B4898u;
    {
        const bool branch_taken_0x2b4898 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B489Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4898u;
        // 0x2b489c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b4898) {
            ctx->pc = 0x2B49D4u;
            goto label_2b49d4;
        }
    }
    ctx->pc = 0x2B48A0u;
label_2b48a0:
    // 0x2b48a0: 0x8d220004  lw          $v0, 0x4($t1)
    ctx->pc = 0x2b48a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x2b48a4: 0x8d240000  lw          $a0, 0x0($t1)
    ctx->pc = 0x2b48a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x2b48a8: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x2b48a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2b48ac: 0xc0aca26  jal         func_2B2898
    ctx->pc = 0x2B48ACu;
    SET_GPR_U32(ctx, 31, 0x2B48B4u);
    ctx->pc = 0x2B48B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B48ACu;
    // 0x2b48b0: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B2898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B2898u, 0x2B48ACu, 0x2B48B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B48B4u;
label_2b48b4:
    // 0x2b48b4: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x2B48B4u;
    {
        const bool branch_taken_0x2b48b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B48B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B48B4u;
        // 0x2b48b8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b48b4) {
            ctx->pc = 0x2B49D8u;
            goto label_2b49d8;
        }
    }
    ctx->pc = 0x2B48BCu;
label_2b48bc:
    // 0x2b48bc: 0xc0aca08  jal         func_2B2820
    ctx->pc = 0x2B48BCu;
    SET_GPR_U32(ctx, 31, 0x2B48C4u);
    ctx->pc = 0x2B48C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B48BCu;
    // 0x2b48c0: 0x8d240000  lw          $a0, 0x0($t1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B2820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B2820u, 0x2B48BCu, 0x2B48C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B48C4u;
label_2b48c4:
    // 0x2b48c4: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x2B48C4u;
    {
        const bool branch_taken_0x2b48c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B48C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B48C4u;
        // 0x2b48c8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b48c4) {
            ctx->pc = 0x2B49D4u;
            goto label_2b49d4;
        }
    }
    ctx->pc = 0x2B48CCu;
label_2b48cc:
    // 0x2b48cc: 0xc0aca18  jal         func_2B2860
    ctx->pc = 0x2B48CCu;
    SET_GPR_U32(ctx, 31, 0x2B48D4u);
    ctx->pc = 0x2B48D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B48CCu;
    // 0x2b48d0: 0x8d240000  lw          $a0, 0x0($t1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B2860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B2860u, 0x2B48CCu, 0x2B48D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B48D4u;
label_2b48d4:
    // 0x2b48d4: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x2B48D4u;
    {
        const bool branch_taken_0x2b48d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B48D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B48D4u;
        // 0x2b48d8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b48d4) {
            ctx->pc = 0x2B49D4u;
            goto label_2b49d4;
        }
    }
    ctx->pc = 0x2B48DCu;
label_2b48dc:
    // 0x2b48dc: 0x8d220008  lw          $v0, 0x8($t1)
    ctx->pc = 0x2b48dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x2b48e0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2b48e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b48e4: 0x8d260004  lw          $a2, 0x4($t1)
    ctx->pc = 0x2b48e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x2b48e8: 0x8c480004  lw          $t0, 0x4($v0)
    ctx->pc = 0x2b48e8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2b48ec: 0x8d250000  lw          $a1, 0x0($t1)
    ctx->pc = 0x2b48ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x2b48f0: 0xc0aca60  jal         func_2B2980
    ctx->pc = 0x2B48F0u;
    SET_GPR_U32(ctx, 31, 0x2B48F8u);
    ctx->pc = 0x2B48F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B48F0u;
    // 0x2b48f4: 0x8c470008  lw          $a3, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B2980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B2980u, 0x2B48F0u, 0x2B48F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B48F8u;
label_2b48f8:
    // 0x2b48f8: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x2B48F8u;
    {
        const bool branch_taken_0x2b48f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B48FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B48F8u;
        // 0x2b48fc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b48f8) {
            ctx->pc = 0x2B49D8u;
            goto label_2b49d8;
        }
    }
    ctx->pc = 0x2B4900u;
label_2b4900:
    // 0x2b4900: 0x8d28000c  lw          $t0, 0xC($t1)
    ctx->pc = 0x2b4900u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 12)));
    // 0x2b4904: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x2b4904u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2b4908: 0x8d250000  lw          $a1, 0x0($t1)
    ctx->pc = 0x2b4908u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x2b490c: 0x8d260004  lw          $a2, 0x4($t1)
    ctx->pc = 0x2b490cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x2b4910: 0xc0acc2e  jal         func_2B30B8
    ctx->pc = 0x2B4910u;
    SET_GPR_U32(ctx, 31, 0x2B4918u);
    ctx->pc = 0x2B4914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B4910u;
    // 0x2b4914: 0x8d270008  lw          $a3, 0x8($t1) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B30B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B30B8u, 0x2B4910u, 0x2B4918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B4918u;
label_2b4918:
    // 0x2b4918: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x2B4918u;
    {
        const bool branch_taken_0x2b4918 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B491Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4918u;
        // 0x2b491c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b4918) {
            ctx->pc = 0x2B49D4u;
            goto label_2b49d4;
        }
    }
    ctx->pc = 0x2B4920u;
label_2b4920:
    // 0x2b4920: 0x8d270008  lw          $a3, 0x8($t1)
    ctx->pc = 0x2b4920u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x2b4924: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x2b4924u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2b4928: 0x8d250000  lw          $a1, 0x0($t1)
    ctx->pc = 0x2b4928u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x2b492c: 0xc0accb0  jal         func_2B32C0
    ctx->pc = 0x2B492Cu;
    SET_GPR_U32(ctx, 31, 0x2B4934u);
    ctx->pc = 0x2B4930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B492Cu;
    // 0x2b4930: 0x8d260004  lw          $a2, 0x4($t1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B32C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B32C0u, 0x2B492Cu, 0x2B4934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B4934u;
label_2b4934:
    // 0x2b4934: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x2B4934u;
    {
        const bool branch_taken_0x2b4934 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B4938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4934u;
        // 0x2b4938: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b4934) {
            ctx->pc = 0x2B49D8u;
            goto label_2b49d8;
        }
    }
    ctx->pc = 0x2B493Cu;
label_2b493c:
    // 0x2b493c: 0x8d220010  lw          $v0, 0x10($t1)
    ctx->pc = 0x2b493cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 16)));
    // 0x2b4940: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x2b4940u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2b4944: 0x8d28000c  lw          $t0, 0xC($t1)
    ctx->pc = 0x2b4944u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 12)));
    // 0x2b4948: 0x8d250000  lw          $a1, 0x0($t1)
    ctx->pc = 0x2b4948u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x2b494c: 0x8d260004  lw          $a2, 0x4($t1)
    ctx->pc = 0x2b494cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x2b4950: 0x8d270008  lw          $a3, 0x8($t1)
    ctx->pc = 0x2b4950u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x2b4954: 0x8c4a0004  lw          $t2, 0x4($v0)
    ctx->pc = 0x2b4954u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2b4958: 0xc0accca  jal         func_2B3328
    ctx->pc = 0x2B4958u;
    SET_GPR_U32(ctx, 31, 0x2B4960u);
    ctx->pc = 0x2B495Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B4958u;
    // 0x2b495c: 0x8c490008  lw          $t1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B3328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B3328u, 0x2B4958u, 0x2B4960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B4960u;
label_2b4960:
    // 0x2b4960: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x2B4960u;
    {
        const bool branch_taken_0x2b4960 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B4964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4960u;
        // 0x2b4964: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b4960) {
            ctx->pc = 0x2B49D4u;
            goto label_2b49d4;
        }
    }
    ctx->pc = 0x2B4968u;
label_2b4968:
    // 0x2b4968: 0x8d230004  lw          $v1, 0x4($t1)
    ctx->pc = 0x2b4968u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x2b496c: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x2b496cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x2b4970: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x2B4970u;
    {
        const bool branch_taken_0x2b4970 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B4974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4970u;
        // 0x2b4974: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b4970) {
            ctx->pc = 0x2B49C0u;
            goto label_2b49c0;
        }
    }
    ctx->pc = 0x2B4978u;
    // 0x2b4978: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2b4978u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2b497c: 0x244226d0  addiu       $v0, $v0, 0x26D0
    ctx->pc = 0x2b497cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9936));
    // 0x2b4980: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2b4980u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2b4984: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2b4984u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2b4988: 0x800008  jr          $a0
    ctx->pc = 0x2B4988u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2B4990u: goto label_2b4990;
            case 0x2B499Cu: goto label_2b499c;
            case 0x2B49A8u: goto label_2b49a8;
            case 0x2B49B4u: goto label_2b49b4;
            case 0x2B49C0u: goto label_2b49c0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B4988u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2B4990u;
label_2b4990:
    // 0x2b4990: 0x24020047  addiu       $v0, $zero, 0x47
    ctx->pc = 0x2b4990u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x2b4994: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2B4994u;
    {
        const bool branch_taken_0x2b4994 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B4998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4994u;
        // 0x2b4998: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b4994) {
            ctx->pc = 0x2B49D4u;
            goto label_2b49d4;
        }
    }
    ctx->pc = 0x2B499Cu;
label_2b499c:
    // 0x2b499c: 0x24020048  addiu       $v0, $zero, 0x48
    ctx->pc = 0x2b499cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x2b49a0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2B49A0u;
    {
        const bool branch_taken_0x2b49a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B49A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B49A0u;
        // 0x2b49a4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b49a0) {
            ctx->pc = 0x2B49D4u;
            goto label_2b49d4;
        }
    }
    ctx->pc = 0x2B49A8u;
label_2b49a8:
    // 0x2b49a8: 0x24020049  addiu       $v0, $zero, 0x49
    ctx->pc = 0x2b49a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
    // 0x2b49ac: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2B49ACu;
    {
        const bool branch_taken_0x2b49ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B49B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B49ACu;
        // 0x2b49b0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b49ac) {
            ctx->pc = 0x2B49D4u;
            goto label_2b49d4;
        }
    }
    ctx->pc = 0x2B49B4u;
label_2b49b4:
    // 0x2b49b4: 0x2402004a  addiu       $v0, $zero, 0x4A
    ctx->pc = 0x2b49b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x2b49b8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2B49B8u;
    {
        const bool branch_taken_0x2b49b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B49BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B49B8u;
        // 0x2b49bc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b49b8) {
            ctx->pc = 0x2B49D4u;
            goto label_2b49d4;
        }
    }
    ctx->pc = 0x2B49C0u;
label_2b49c0:
    // 0x2b49c0: 0x2402004b  addiu       $v0, $zero, 0x4B
    ctx->pc = 0x2b49c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    // 0x2b49c4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2B49C4u;
    {
        const bool branch_taken_0x2b49c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B49C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B49C4u;
        // 0x2b49c8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b49c4) {
            ctx->pc = 0x2B49D4u;
            goto label_2b49d4;
        }
    }
    ctx->pc = 0x2B49CCu;
label_2b49cc:
    // 0x2b49cc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2B49CCu;
    {
        const bool branch_taken_0x2b49cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B49D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B49CCu;
        // 0x2b49d0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b49cc) {
            ctx->pc = 0x2B49D8u;
            goto label_2b49d8;
        }
    }
    ctx->pc = 0x2B49D4u;
label_2b49d4:
    // 0x2b49d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2b49d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2b49d8:
    // 0x2b49d8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2b49d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b49dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b49dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b49e0: 0x3e00008  jr          $ra
    ctx->pc = 0x2B49E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B49E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B49E0u;
        // 0x2b49e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B49E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B49E8u;
}
