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

// Function: sub_0028B870
// Address: 0x28b870 - 0x28b988
void sub_0028B870_0x28b870(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0028B870_0x28b870");
#endif

    switch (ctx->pc) {
        case 0x28b894u: goto label_28b894;
        case 0x28b8e0u: goto label_28b8e0;
        case 0x28b8e8u: goto label_28b8e8;
        case 0x28b910u: goto label_28b910;
        case 0x28b91cu: goto label_28b91c;
        case 0x28b93cu: goto label_28b93c;
        case 0x28b944u: goto label_28b944;
        case 0x28b960u: goto label_28b960;
        case 0x28b968u: goto label_28b968;
        default: break;
    }

    ctx->pc = 0x28b870u;

    // 0x28b870: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x28b870u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x28b874: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x28b874u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x28b878: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x28b878u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x28b87c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x28b87cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x28b880: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x28b880u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28b884: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x28b884u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x28b888: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x28b888u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x28b88c: 0xc0a321e  jal         func_28C878
    ctx->pc = 0x28B88Cu;
    SET_GPR_U32(ctx, 31, 0x28B894u);
    ctx->pc = 0x28B890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28B88Cu;
    // 0x28b890: 0x30b2ffff  andi        $s2, $a1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x28C878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28C878u, 0x28B88Cu, 0x28B894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28B894u;
label_28b894:
    // 0x28b894: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x28b894u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28b898: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x28b898u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28b89c: 0x12220014  beq         $s1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x28B89Cu;
    {
        const bool branch_taken_0x28b89c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x28B8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B89Cu;
        // 0x28b8a0: 0x2a220002  slti        $v0, $s1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b89c) {
            ctx->pc = 0x28B8F0u;
            goto label_28b8f0;
        }
    }
    ctx->pc = 0x28B8A4u;
    // 0x28b8a4: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x28B8A4u;
    {
        const bool branch_taken_0x28b8a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x28b8a4) {
            ctx->pc = 0x28B8A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28B8A4u;
            // 0x28b8a8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28B8BCu;
            goto label_28b8bc;
        }
    }
    ctx->pc = 0x28B8ACu;
    // 0x28b8ac: 0x12200007  beqz        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x28B8ACu;
    {
        const bool branch_taken_0x28b8ac = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B8ACu;
        // 0x28b8b0: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b8ac) {
            ctx->pc = 0x28B8CCu;
            goto label_28b8cc;
        }
    }
    ctx->pc = 0x28B8B4u;
    // 0x28b8b4: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x28B8B4u;
    {
        const bool branch_taken_0x28b8b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B8B4u;
        // 0x28b8b8: 0xaf91f818  sw          $s1, -0x7E8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294965272), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b8b4) {
            ctx->pc = 0x28B96Cu;
            goto label_28b96c;
        }
    }
    ctx->pc = 0x28B8BCu;
label_28b8bc:
    // 0x28b8bc: 0x12220023  beq         $s1, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x28B8BCu;
    {
        const bool branch_taken_0x28b8bc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x28B8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B8BCu;
        // 0x28b8c0: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b8bc) {
            ctx->pc = 0x28B94Cu;
            goto label_28b94c;
        }
    }
    ctx->pc = 0x28B8C4u;
    // 0x28b8c4: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x28B8C4u;
    {
        const bool branch_taken_0x28b8c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B8C4u;
        // 0x28b8c8: 0xaf91f818  sw          $s1, -0x7E8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294965272), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b8c4) {
            ctx->pc = 0x28B96Cu;
            goto label_28b96c;
        }
    }
    ctx->pc = 0x28B8CCu;
label_28b8cc:
    // 0x28b8cc: 0x8c435ae0  lw          $v1, 0x5AE0($v0)
    ctx->pc = 0x28b8ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 23264)));
    // 0x28b8d0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x28B8D0u;
    {
        const bool branch_taken_0x28b8d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x28b8d0) {
            ctx->pc = 0x28B8E0u;
            goto label_28b8e0;
        }
    }
    ctx->pc = 0x28B8D8u;
    // 0x28b8d8: 0xc0a2cea  jal         func_28B3A8
    ctx->pc = 0x28B8D8u;
    SET_GPR_U32(ctx, 31, 0x28B8E0u);
    ctx->pc = 0x28B3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28B3A8u, 0x28B8D8u, 0x28B8E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28B8E0u;
label_28b8e0:
    // 0x28b8e0: 0xc0a2cd6  jal         func_28B358
    ctx->pc = 0x28B8E0u;
    SET_GPR_U32(ctx, 31, 0x28B8E8u);
    ctx->pc = 0x28B8E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28B8E0u;
    // 0x28b8e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28B358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28B358u, 0x28B8E0u, 0x28B8E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28B8E8u;
label_28b8e8:
    // 0x28b8e8: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x28B8E8u;
    {
        const bool branch_taken_0x28b8e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B8E8u;
        // 0x28b8ec: 0xaf91f818  sw          $s1, -0x7E8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294965272), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b8e8) {
            ctx->pc = 0x28B96Cu;
            goto label_28b96c;
        }
    }
    ctx->pc = 0x28B8F0u;
label_28b8f0:
    // 0x28b8f0: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x28b8f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x28b8f4: 0x1242000b  beq         $s2, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x28B8F4u;
    {
        const bool branch_taken_0x28b8f4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x28B8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B8F4u;
        // 0x28b8f8: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b8f4) {
            ctx->pc = 0x28B924u;
            goto label_28b924;
        }
    }
    ctx->pc = 0x28B8FCu;
    // 0x28b8fc: 0x8c435af0  lw          $v1, 0x5AF0($v0)
    ctx->pc = 0x28b8fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 23280)));
    // 0x28b900: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x28B900u;
    {
        const bool branch_taken_0x28b900 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B900u;
        // 0x28b904: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b900) {
            ctx->pc = 0x28B914u;
            goto label_28b914;
        }
    }
    ctx->pc = 0x28B908u;
    // 0x28b908: 0xc0a2d2a  jal         func_28B4A8
    ctx->pc = 0x28B908u;
    SET_GPR_U32(ctx, 31, 0x28B910u);
    ctx->pc = 0x28B4A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28B4A8u, 0x28B908u, 0x28B910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28B910u;
label_28b910:
    // 0x28b910: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x28b910u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_28b914:
    // 0x28b914: 0xc0a2d00  jal         func_28B400
    ctx->pc = 0x28B914u;
    SET_GPR_U32(ctx, 31, 0x28B91Cu);
    ctx->pc = 0x28B918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28B914u;
    // 0x28b918: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28B400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28B400u, 0x28B914u, 0x28B91Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28B91Cu;
label_28b91c:
    // 0x28b91c: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x28B91Cu;
    {
        const bool branch_taken_0x28b91c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B91Cu;
        // 0x28b920: 0xaf91f818  sw          $s1, -0x7E8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294965272), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b91c) {
            ctx->pc = 0x28B96Cu;
            goto label_28b96c;
        }
    }
    ctx->pc = 0x28B924u;
label_28b924:
    // 0x28b924: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x28b924u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x28b928: 0x8c435b00  lw          $v1, 0x5B00($v0)
    ctx->pc = 0x28b928u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x885B00u));
    // 0x28b92c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x28B92Cu;
    {
        const bool branch_taken_0x28b92c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x28b92c) {
            ctx->pc = 0x28B93Cu;
            goto label_28b93c;
        }
    }
    ctx->pc = 0x28B934u;
    // 0x28b934: 0xc0a2d68  jal         func_28B5A0
    ctx->pc = 0x28B934u;
    SET_GPR_U32(ctx, 31, 0x28B93Cu);
    ctx->pc = 0x28B5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28B5A0u, 0x28B934u, 0x28B93Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28B93Cu;
label_28b93c:
    // 0x28b93c: 0xc0a2d40  jal         func_28B500
    ctx->pc = 0x28B93Cu;
    SET_GPR_U32(ctx, 31, 0x28B944u);
    ctx->pc = 0x28B940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28B93Cu;
    // 0x28b940: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28B500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28B500u, 0x28B93Cu, 0x28B944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28B944u;
label_28b944:
    // 0x28b944: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x28B944u;
    {
        const bool branch_taken_0x28b944 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B944u;
        // 0x28b948: 0xaf91f818  sw          $s1, -0x7E8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294965272), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b944) {
            ctx->pc = 0x28B96Cu;
            goto label_28b96c;
        }
    }
    ctx->pc = 0x28B94Cu;
label_28b94c:
    // 0x28b94c: 0x8c435b10  lw          $v1, 0x5B10($v0)
    ctx->pc = 0x28b94cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 23312)));
    // 0x28b950: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x28B950u;
    {
        const bool branch_taken_0x28b950 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x28b950) {
            ctx->pc = 0x28B960u;
            goto label_28b960;
        }
    }
    ctx->pc = 0x28B958u;
    // 0x28b958: 0xc0a2d94  jal         func_28B650
    ctx->pc = 0x28B958u;
    SET_GPR_U32(ctx, 31, 0x28B960u);
    ctx->pc = 0x28B650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28B650u, 0x28B958u, 0x28B960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28B960u;
label_28b960:
    // 0x28b960: 0xc0a2d7e  jal         func_28B5F8
    ctx->pc = 0x28B960u;
    SET_GPR_U32(ctx, 31, 0x28B968u);
    ctx->pc = 0x28B964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28B960u;
    // 0x28b964: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28B5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28B5F8u, 0x28B960u, 0x28B968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28B968u;
label_28b968:
    // 0x28b968: 0xaf91f818  sw          $s1, -0x7E8($gp)
    ctx->pc = 0x28b968u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965272), GPR_U32(ctx, 17));
label_28b96c:
    // 0x28b96c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x28b96cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x28b970: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x28b970u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x28b974: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x28b974u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28b978: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x28b978u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28b97c: 0x3e00008  jr          $ra
    ctx->pc = 0x28B97Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28B980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B97Cu;
        // 0x28b980: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28B97Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28B984u;
    // 0x28b984: 0x0  nop
    ctx->pc = 0x28b984u;
    // NOP
}
