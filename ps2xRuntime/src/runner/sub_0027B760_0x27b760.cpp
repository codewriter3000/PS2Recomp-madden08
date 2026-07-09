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

// Function: sub_0027B760
// Address: 0x27b760 - 0x27b890
void sub_0027B760_0x27b760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0027B760_0x27b760");
#endif

    switch (ctx->pc) {
        case 0x27b7a4u: goto label_27b7a4;
        case 0x27b83cu: goto label_27b83c;
        case 0x27b850u: goto label_27b850;
        case 0x27b860u: goto label_27b860;
        default: break;
    }

    ctx->pc = 0x27b760u;

    // 0x27b760: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x27b760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x27b764: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x27b764u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x27b768: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x27b768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x27b76c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x27b76cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27b770: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x27b770u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x27b774: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x27b774u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27b778: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x27b778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x27b77c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x27b77cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27b780: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x27b780u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x27b784: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x27b784u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27b788: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x27b788u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27b78c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x27b78cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x27b790: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x27b790u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x27b794: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x27b794u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27b798: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x27b798u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27b79c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x27B79Cu;
    SET_GPR_U32(ctx, 31, 0x27B7A4u);
    ctx->pc = 0x27B7A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27B79Cu;
    // 0x27b7a0: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x27B79Cu, 0x27B7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27B7A4u;
label_27b7a4:
    // 0x27b7a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x27b7a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x27b7a8: 0x12020012  beq         $s0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x27B7A8u;
    {
        const bool branch_taken_0x27b7a8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x27B7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27B7A8u;
        // 0x27b7ac: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27b7a8) {
            ctx->pc = 0x27B7F4u;
            goto label_27b7f4;
        }
    }
    ctx->pc = 0x27B7B0u;
    // 0x27b7b0: 0x2a020002  slti        $v0, $s0, 0x2
    ctx->pc = 0x27b7b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x27b7b4: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x27B7B4u;
    {
        const bool branch_taken_0x27b7b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x27b7b4) {
            ctx->pc = 0x27B7B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27B7B4u;
            // 0x27b7b8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27B7CCu;
            goto label_27b7cc;
        }
    }
    ctx->pc = 0x27B7BCu;
    // 0x27b7bc: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x27B7BCu;
    {
        const bool branch_taken_0x27b7bc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x27B7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27B7BCu;
        // 0x27b7c0: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27b7bc) {
            ctx->pc = 0x27B7DCu;
            goto label_27b7dc;
        }
    }
    ctx->pc = 0x27B7C4u;
    // 0x27b7c4: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x27B7C4u;
    {
        const bool branch_taken_0x27b7c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x27b7c4) {
            ctx->pc = 0x27B82Cu;
            goto label_27b82c;
        }
    }
    ctx->pc = 0x27B7CCu;
label_27b7cc:
    // 0x27b7cc: 0x12020010  beq         $s0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x27B7CCu;
    {
        const bool branch_taken_0x27b7cc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x27B7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27B7CCu;
        // 0x27b7d0: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27b7cc) {
            ctx->pc = 0x27B810u;
            goto label_27b810;
        }
    }
    ctx->pc = 0x27B7D4u;
    // 0x27b7d4: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x27B7D4u;
    {
        const bool branch_taken_0x27b7d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x27b7d4) {
            ctx->pc = 0x27B82Cu;
            goto label_27b82c;
        }
    }
    ctx->pc = 0x27B7DCu;
label_27b7dc:
    // 0x27b7dc: 0x24050060  addiu       $a1, $zero, 0x60
    ctx->pc = 0x27b7dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x27b7e0: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x27b7e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x27b7e4: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x27b7e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x27b7e8: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x27b7e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x27b7ec: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x27B7ECu;
    {
        const bool branch_taken_0x27b7ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27B7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27B7ECu;
        // 0x27b7f0: 0x8c641370  lw          $a0, 0x1370($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4976)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27b7ec) {
            ctx->pc = 0x27B824u;
            goto label_27b824;
        }
    }
    ctx->pc = 0x27B7F4u;
label_27b7f4:
    // 0x27b7f4: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x27b7f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x27b7f8: 0x240500c0  addiu       $a1, $zero, 0xC0
    ctx->pc = 0x27b7f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x27b7fc: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x27b7fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x27b800: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x27b800u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x27b804: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x27b804u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x27b808: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x27B808u;
    {
        const bool branch_taken_0x27b808 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27B80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27B808u;
        // 0x27b80c: 0x8c641374  lw          $a0, 0x1374($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4980)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27b808) {
            ctx->pc = 0x27B824u;
            goto label_27b824;
        }
    }
    ctx->pc = 0x27B810u;
label_27b810:
    // 0x27b810: 0x24050600  addiu       $a1, $zero, 0x600
    ctx->pc = 0x27b810u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1536));
    // 0x27b814: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x27b814u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x27b818: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x27b818u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x27b81c: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x27b81cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x27b820: 0x8c641378  lw          $a0, 0x1378($v1)
    ctx->pc = 0x27b820u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x941378u));
label_27b824:
    // 0x27b824: 0x451018  mult        $v0, $v0, $a1
    ctx->pc = 0x27b824u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x27b828: 0x829021  addu        $s2, $a0, $v0
    ctx->pc = 0x27b828u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_27b82c:
    // 0x27b82c: 0x12400009  beqz        $s2, . + 4 + (0x9 << 2)
    ctx->pc = 0x27B82Cu;
    {
        const bool branch_taken_0x27b82c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x27B830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27B82Cu;
        // 0x27b830: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27b82c) {
            ctx->pc = 0x27B854u;
            goto label_27b854;
        }
    }
    ctx->pc = 0x27B834u;
    // 0x27b834: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x27B834u;
    SET_GPR_U32(ctx, 31, 0x27B83Cu);
    ctx->pc = 0x27B838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27B834u;
    // 0x27b838: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x27B834u, 0x27B83Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27B83Cu;
label_27b83c:
    // 0x27b83c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x27B83Cu;
    {
        const bool branch_taken_0x27b83c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x27B840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27B83Cu;
        // 0x27b840: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27b83c) {
            ctx->pc = 0x27B854u;
            goto label_27b854;
        }
    }
    ctx->pc = 0x27B844u;
    // 0x27b844: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x27b844u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27b848: 0xc09ee86  jal         func_27BA18
    ctx->pc = 0x27B848u;
    SET_GPR_U32(ctx, 31, 0x27B850u);
    ctx->pc = 0x27B84Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27B848u;
    // 0x27b84c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27BA18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27BA18u, 0x27B848u, 0x27B850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27B850u;
label_27b850:
    // 0x27b850: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x27b850u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_27b854:
    // 0x27b854: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x27b854u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27b858: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x27B858u;
    SET_GPR_U32(ctx, 31, 0x27B860u);
    ctx->pc = 0x27B85Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27B858u;
    // 0x27b85c: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x27B858u, 0x27B860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27B860u;
label_27b860:
    // 0x27b860: 0x2951821  addu        $v1, $s4, $s5
    ctx->pc = 0x27b860u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 21)));
    // 0x27b864: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x27b864u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x27b868: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x27b868u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x27b86c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x27b86cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x27b870: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x27b870u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x27b874: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x27b874u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x27b878: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x27b878u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x27b87c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x27b87cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x27b880: 0xa060ffff  sb          $zero, -0x1($v1)
    ctx->pc = 0x27b880u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4294967295), (uint8_t)GPR_U32(ctx, 0));
    // 0x27b884: 0x3e00008  jr          $ra
    ctx->pc = 0x27B884u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27B888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27B884u;
        // 0x27b888: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27B884u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27B88Cu;
    // 0x27b88c: 0x0  nop
    ctx->pc = 0x27b88cu;
    // NOP
}
