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

// Function: FUN_001ef850
// Address: 0x1ef850 - 0x1efa40
void FUN_001ef850_0x1ef850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001ef850_0x1ef850");
#endif

    switch (ctx->pc) {
        case 0x1ef888u: goto label_1ef888;
        case 0x1ef8d0u: goto label_1ef8d0;
        case 0x1ef8e8u: goto label_1ef8e8;
        case 0x1ef8f8u: goto label_1ef8f8;
        case 0x1ef918u: goto label_1ef918;
        case 0x1ef988u: goto label_1ef988;
        case 0x1ef9a0u: goto label_1ef9a0;
        case 0x1ef9c8u: goto label_1ef9c8;
        case 0x1efa04u: goto label_1efa04;
        default: break;
    }

    ctx->pc = 0x1ef850u;

    // 0x1ef850: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x1ef850u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x1ef854: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x1ef854u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1ef858: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x1ef858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x1ef85c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1ef85cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1ef860: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1ef860u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef864: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1ef864u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef868: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x1ef868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x1ef86c: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x1ef86cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x1ef870: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1ef870u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef874: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x1ef874u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x1ef878: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1ef878u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef87c: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1ef87cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1ef880: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x1EF880u;
    SET_GPR_U32(ctx, 31, 0x1EF888u);
    ctx->pc = 0x1EF884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF880u;
    // 0x1ef884: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1EF880u, 0x1EF888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF888u;
label_1ef888:
    // 0x1ef888: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1ef888u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1ef88c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1ef88cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1ef890: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1ef890u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1ef894: 0x24a5d1d8  addiu       $a1, $a1, -0x2E28
    ctx->pc = 0x1ef894u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955480));
    // 0x1ef898: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x1ef898u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ef89c: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x1ef89cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x1ef8a0: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x1ef8a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x1ef8a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ef8a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef8a8: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x1ef8a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x1ef8ac: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x1ef8acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x1ef8b0: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x1ef8b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x1ef8b4: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x1ef8b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x1ef8b8: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x1ef8b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x1ef8bc: 0xafa0002c  sw          $zero, 0x2C($sp)
    ctx->pc = 0x1ef8bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    // 0x1ef8c0: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x1ef8c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x1ef8c4: 0xafa00034  sw          $zero, 0x34($sp)
    ctx->pc = 0x1ef8c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
    // 0x1ef8c8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EF8C8u;
    SET_GPR_U32(ctx, 31, 0x1EF8D0u);
    ctx->pc = 0x1EF8CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF8C8u;
    // 0x1ef8cc: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EF8C8u, 0x1EF8D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF8D0u;
label_1ef8d0:
    // 0x1ef8d0: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1ef8d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1ef8d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ef8d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef8d8: 0x24a5f130  addiu       $a1, $a1, -0xED0
    ctx->pc = 0x1ef8d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963504));
    // 0x1ef8dc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1ef8dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef8e0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EF8E0u;
    SET_GPR_U32(ctx, 31, 0x1EF8E8u);
    ctx->pc = 0x1EF8E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF8E0u;
    // 0x1ef8e4: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EF8E0u, 0x1EF8E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF8E8u;
label_1ef8e8:
    // 0x1ef8e8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ef8e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef8ec: 0x16000015  bnez        $s0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1EF8ECu;
    {
        const bool branch_taken_0x1ef8ec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EF8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF8ECu;
        // 0x1ef8f0: 0x3c120013  lui         $s2, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef8ec) {
            ctx->pc = 0x1EF944u;
            goto label_1ef944;
        }
    }
    ctx->pc = 0x1EF8F4u;
    // 0x1ef8f4: 0x0  nop
    ctx->pc = 0x1ef8f4u;
    // NOP
label_1ef8f8:
    // 0x1ef8f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ef8f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef8fc: 0x2645f198  addiu       $a1, $s2, -0xE68
    ctx->pc = 0x1ef8fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294963608));
    // 0x1ef900: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1ef900u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef904: 0x27a70014  addiu       $a3, $sp, 0x14
    ctx->pc = 0x1ef904u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x1ef908: 0x27a80018  addiu       $t0, $sp, 0x18
    ctx->pc = 0x1ef908u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x1ef90c: 0x27a9001c  addiu       $t1, $sp, 0x1C
    ctx->pc = 0x1ef90cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x1ef910: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EF910u;
    SET_GPR_U32(ctx, 31, 0x1EF918u);
    ctx->pc = 0x1EF914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF910u;
    // 0x1ef914: 0x27aa0020  addiu       $t2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EF910u, 0x1EF918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF918u;
label_1ef918:
    // 0x1ef918: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ef918u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef91c: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1EF91Cu;
    {
        const bool branch_taken_0x1ef91c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EF920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF91Cu;
        // 0x1ef920: 0x8fa20014  lw          $v0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef91c) {
            ctx->pc = 0x1EF944u;
            goto label_1ef944;
        }
    }
    ctx->pc = 0x1EF924u;
    // 0x1ef924: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1ef924u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1ef928: 0x8fa5001c  lw          $a1, 0x1C($sp)
    ctx->pc = 0x1ef928u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x1ef92c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ef92cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ef930: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x1ef930u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ef934: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1ef934u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1ef938: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1ef938u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1ef93c: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x1EF93Cu;
    {
        const bool branch_taken_0x1ef93c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EF940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF93Cu;
        // 0x1ef940: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef93c) {
            ctx->pc = 0x1EF8F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1ef8f8;
        }
    }
    ctx->pc = 0x1EF944u;
label_1ef944:
    // 0x1ef944: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1EF944u;
    {
        const bool branch_taken_0x1ef944 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EF948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF944u;
        // 0x1ef948: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef944) {
            ctx->pc = 0x1EF968u;
            goto label_1ef968;
        }
    }
    ctx->pc = 0x1EF94Cu;
    // 0x1ef94c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1ef94cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1ef950: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1EF950u;
    {
        const bool branch_taken_0x1ef950 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1EF954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF950u;
        // 0x1ef954: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef950) {
            ctx->pc = 0x1EF968u;
            goto label_1ef968;
        }
    }
    ctx->pc = 0x1EF958u;
    // 0x1ef958: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EF958u;
    {
        const bool branch_taken_0x1ef958 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1EF95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF958u;
        // 0x1ef95c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef958) {
            ctx->pc = 0x1EF968u;
            goto label_1ef968;
        }
    }
    ctx->pc = 0x1EF960u;
    // 0x1ef960: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EF960u;
    {
        const bool branch_taken_0x1ef960 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1EF964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF960u;
        // 0x1ef964: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef960) {
            ctx->pc = 0x1EF970u;
            goto label_1ef970;
        }
    }
    ctx->pc = 0x1EF968u;
label_1ef968:
    // 0x1ef968: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1ef968u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ef96c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ef96cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ef970:
    // 0x1ef970: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1EF970u;
    {
        const bool branch_taken_0x1ef970 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1EF974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF970u;
        // 0x1ef974: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef970) {
            ctx->pc = 0x1EF990u;
            goto label_1ef990;
        }
    }
    ctx->pc = 0x1EF978u;
    // 0x1ef978: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1EF978u;
    {
        const bool branch_taken_0x1ef978 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EF97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF978u;
        // 0x1ef97c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef978) {
            ctx->pc = 0x1EF9A0u;
            goto label_1ef9a0;
        }
    }
    ctx->pc = 0x1EF980u;
    // 0x1ef980: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1EF980u;
    SET_GPR_U32(ctx, 31, 0x1EF988u);
    ctx->pc = 0x1EF984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF980u;
    // 0x1ef984: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1EF980u, 0x1EF988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF988u;
label_1ef988:
    // 0x1ef988: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1EF988u;
    {
        const bool branch_taken_0x1ef988 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EF98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF988u;
        // 0x1ef98c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef988) {
            ctx->pc = 0x1EF9A0u;
            goto label_1ef9a0;
        }
    }
    ctx->pc = 0x1EF990u;
label_1ef990:
    // 0x1ef990: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EF990u;
    {
        const bool branch_taken_0x1ef990 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ef990) {
            ctx->pc = 0x1EF9A0u;
            goto label_1ef9a0;
        }
    }
    ctx->pc = 0x1EF998u;
    // 0x1ef998: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1EF998u;
    SET_GPR_U32(ctx, 31, 0x1EF9A0u);
    ctx->pc = 0x1EF99Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF998u;
    // 0x1ef99c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1EF998u, 0x1EF9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF9A0u;
label_1ef9a0:
    // 0x1ef9a0: 0x1600001c  bnez        $s0, . + 4 + (0x1C << 2)
    ctx->pc = 0x1EF9A0u;
    {
        const bool branch_taken_0x1ef9a0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EF9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF9A0u;
        // 0x1ef9a4: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef9a0) {
            ctx->pc = 0x1EFA14u;
            goto label_1efa14;
        }
    }
    ctx->pc = 0x1EF9A8u;
    // 0x1ef9a8: 0x260502d  daddu       $t2, $s3, $zero
    ctx->pc = 0x1ef9a8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef9ac: 0x24a5e090  addiu       $a1, $a1, -0x1F70
    ctx->pc = 0x1ef9acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959248));
    // 0x1ef9b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ef9b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef9b4: 0x27a60024  addiu       $a2, $sp, 0x24
    ctx->pc = 0x1ef9b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x1ef9b8: 0x27a70028  addiu       $a3, $sp, 0x28
    ctx->pc = 0x1ef9b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x1ef9bc: 0x27a8002c  addiu       $t0, $sp, 0x2C
    ctx->pc = 0x1ef9bcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x1ef9c0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EF9C0u;
    SET_GPR_U32(ctx, 31, 0x1EF9C8u);
    ctx->pc = 0x1EF9C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF9C0u;
    // 0x1ef9c4: 0x27a90030  addiu       $t1, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EF9C0u, 0x1EF9C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF9C8u;
label_1ef9c8:
    // 0x1ef9c8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ef9c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef9cc: 0x16000011  bnez        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1EF9CCu;
    {
        const bool branch_taken_0x1ef9cc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EF9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF9CCu;
        // 0x1ef9d0: 0x8fa60028  lw          $a2, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef9cc) {
            ctx->pc = 0x1EFA14u;
            goto label_1efa14;
        }
    }
    ctx->pc = 0x1EF9D4u;
    // 0x1ef9d4: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1ef9d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1ef9d8: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x1ef9d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1ef9dc: 0x24a5e068  addiu       $a1, $a1, -0x1F98
    ctx->pc = 0x1ef9dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959208));
    // 0x1ef9e0: 0x8fa7002c  lw          $a3, 0x2C($sp)
    ctx->pc = 0x1ef9e0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x1ef9e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ef9e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef9e8: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x1ef9e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x1ef9ec: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x1ef9ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ef9f0: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x1ef9f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x1ef9f4: 0x27a60034  addiu       $a2, $sp, 0x34
    ctx->pc = 0x1ef9f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x1ef9f8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ef9f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ef9fc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EF9FCu;
    SET_GPR_U32(ctx, 31, 0x1EFA04u);
    ctx->pc = 0x1EFA00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF9FCu;
    // 0x1efa00: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EF9FCu, 0x1EFA04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFA04u;
label_1efa04:
    // 0x1efa04: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1efa04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efa08: 0x16000002  bnez        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1EFA08u;
    {
        const bool branch_taken_0x1efa08 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EFA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EFA08u;
        // 0x1efa0c: 0x8fa20034  lw          $v0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1efa08) {
            ctx->pc = 0x1EFA14u;
            goto label_1efa14;
        }
    }
    ctx->pc = 0x1EFA10u;
    // 0x1efa10: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x1efa10u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_1efa14:
    // 0x1efa14: 0x56800001  bnel        $s4, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1EFA14u;
    {
        const bool branch_taken_0x1efa14 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x1efa14) {
            ctx->pc = 0x1EFA18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EFA14u;
            // 0x1efa18: 0xae910000  sw          $s1, 0x0($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EFA1Cu;
            goto label_1efa1c;
        }
    }
    ctx->pc = 0x1EFA1Cu;
label_1efa1c:
    // 0x1efa1c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1efa1cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efa20: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x1efa20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1efa24: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x1efa24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1efa28: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x1efa28u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1efa2c: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x1efa2cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1efa30: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1efa30u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1efa34: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1efa34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1efa38: 0x3e00008  jr          $ra
    ctx->pc = 0x1EFA38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EFA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EFA38u;
        // 0x1efa3c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EFA38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EFA40u;
}
