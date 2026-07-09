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

// Function: FUN_002527c0
// Address: 0x2527c0 - 0x2528f8
void FUN_002527c0_0x2527c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002527c0_0x2527c0");
#endif

    switch (ctx->pc) {
        case 0x252814u: goto label_252814;
        case 0x252824u: goto label_252824;
        case 0x252834u: goto label_252834;
        case 0x252854u: goto label_252854;
        case 0x252888u: goto label_252888;
        case 0x252898u: goto label_252898;
        case 0x2528bcu: goto label_2528bc;
        case 0x2528d4u: goto label_2528d4;
        default: break;
    }

    ctx->pc = 0x2527c0u;

    // 0x2527c0: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x2527c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x2527c4: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2527c4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2527c8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2527c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2527cc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2527ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2527d0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2527d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2527d4: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x2527d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2527d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2527d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2527dc: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x2527dcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2527e0: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x2527e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2527e4: 0x2c62000b  sltiu       $v0, $v1, 0xB
    ctx->pc = 0x2527e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x2527e8: 0x1040003c  beqz        $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x2527E8u;
    {
        const bool branch_taken_0x2527e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2527ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2527E8u;
        // 0x2527ec: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2527e8) {
            ctx->pc = 0x2528DCu;
            goto label_2528dc;
        }
    }
    ctx->pc = 0x2527F0u;
    // 0x2527f0: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x2527f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x2527f4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2527f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2527f8: 0x24423700  addiu       $v0, $v0, 0x3700
    ctx->pc = 0x2527f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14080));
    // 0x2527fc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2527fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x252800: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x252800u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x252804: 0x800008  jr          $a0
    ctx->pc = 0x252804u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x25280Cu: goto label_25280c;
            case 0x25281Cu: goto label_25281c;
            case 0x25282Cu: goto label_25282c;
            case 0x25283Cu: goto label_25283c;
            case 0x25284Cu: goto label_25284c;
            case 0x252860u: goto label_252860;
            case 0x252890u: goto label_252890;
            case 0x2528A0u: goto label_2528a0;
            case 0x2528C4u: goto label_2528c4;
            case 0x2528DCu: goto label_2528dc;
            case 0x2528E0u: goto label_2528e0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x252804u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x25280Cu;
label_25280c:
    // 0x25280c: 0xc094984  jal         func_252610
    ctx->pc = 0x25280Cu;
    SET_GPR_U32(ctx, 31, 0x252814u);
    ctx->pc = 0x252610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x252610u, 0x25280Cu, 0x252814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252814u;
label_252814:
    // 0x252814: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x252814u;
    {
        const bool branch_taken_0x252814 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x252818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252814u;
        // 0x252818: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x252814) {
            ctx->pc = 0x2528E4u;
            goto label_2528e4;
        }
    }
    ctx->pc = 0x25281Cu;
label_25281c:
    // 0x25281c: 0xc0949aa  jal         func_2526A8
    ctx->pc = 0x25281Cu;
    SET_GPR_U32(ctx, 31, 0x252824u);
    ctx->pc = 0x2526A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2526A8u, 0x25281Cu, 0x252824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252824u;
label_252824:
    // 0x252824: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x252824u;
    {
        const bool branch_taken_0x252824 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x252828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252824u;
        // 0x252828: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x252824) {
            ctx->pc = 0x2528E4u;
            goto label_2528e4;
        }
    }
    ctx->pc = 0x25282Cu;
label_25282c:
    // 0x25282c: 0xc094604  jal         func_251810
    ctx->pc = 0x25282Cu;
    SET_GPR_U32(ctx, 31, 0x252834u);
    ctx->pc = 0x252830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25282Cu;
    // 0x252830: 0x8d240000  lw          $a0, 0x0($t1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x251810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x251810u, 0x25282Cu, 0x252834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252834u;
label_252834:
    // 0x252834: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x252834u;
    {
        const bool branch_taken_0x252834 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x252838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252834u;
        // 0x252838: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x252834) {
            ctx->pc = 0x2528E4u;
            goto label_2528e4;
        }
    }
    ctx->pc = 0x25283Cu;
label_25283c:
    // 0x25283c: 0x8f82e620  lw          $v0, -0x19E0($gp)
    ctx->pc = 0x25283cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960672)));
    // 0x252840: 0x94430fa0  lhu         $v1, 0xFA0($v0)
    ctx->pc = 0x252840u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4000)));
    // 0x252844: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x252844u;
    {
        const bool branch_taken_0x252844 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x252848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252844u;
        // 0x252848: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x252844) {
            ctx->pc = 0x2528E0u;
            goto label_2528e0;
        }
    }
    ctx->pc = 0x25284Cu;
label_25284c:
    // 0x25284c: 0xc0949ea  jal         func_2527A8
    ctx->pc = 0x25284Cu;
    SET_GPR_U32(ctx, 31, 0x252854u);
    ctx->pc = 0x252850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25284Cu;
    // 0x252850: 0x8d240000  lw          $a0, 0x0($t1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2527A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2527A8u, 0x25284Cu, 0x252854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252854u;
label_252854:
    // 0x252854: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x252854u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x252858: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x252858u;
    {
        const bool branch_taken_0x252858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25285Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252858u;
        // 0x25285c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x252858) {
            ctx->pc = 0x2528E0u;
            goto label_2528e0;
        }
    }
    ctx->pc = 0x252860u;
label_252860:
    // 0x252860: 0x8d220004  lw          $v0, 0x4($t1)
    ctx->pc = 0x252860u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x252864: 0x8d230008  lw          $v1, 0x8($t1)
    ctx->pc = 0x252864u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x252868: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x252868u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x25286c: 0x8c680004  lw          $t0, 0x4($v1)
    ctx->pc = 0x25286cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x252870: 0x8d240000  lw          $a0, 0x0($t1)
    ctx->pc = 0x252870u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x252874: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x252874u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x252878: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x252878u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x25287c: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x25287cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x252880: 0xc0949c6  jal         func_252718
    ctx->pc = 0x252880u;
    SET_GPR_U32(ctx, 31, 0x252888u);
    ctx->pc = 0x252884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252880u;
    // 0x252884: 0x8c660008  lw          $a2, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x252718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x252718u, 0x252880u, 0x252888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252888u;
label_252888:
    // 0x252888: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x252888u;
    {
        const bool branch_taken_0x252888 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25288Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252888u;
        // 0x25288c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x252888) {
            ctx->pc = 0x2528E0u;
            goto label_2528e0;
        }
    }
    ctx->pc = 0x252890u;
label_252890:
    // 0x252890: 0xc09467e  jal         func_2519F8
    ctx->pc = 0x252890u;
    SET_GPR_U32(ctx, 31, 0x252898u);
    ctx->pc = 0x252894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252890u;
    // 0x252894: 0x8d240000  lw          $a0, 0x0($t1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2519F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2519F8u, 0x252890u, 0x252898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252898u;
label_252898:
    // 0x252898: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x252898u;
    {
        const bool branch_taken_0x252898 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25289Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252898u;
        // 0x25289c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x252898) {
            ctx->pc = 0x2528E0u;
            goto label_2528e0;
        }
    }
    ctx->pc = 0x2528A0u;
label_2528a0:
    // 0x2528a0: 0x8d220008  lw          $v0, 0x8($t1)
    ctx->pc = 0x2528a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x2528a4: 0x8d250004  lw          $a1, 0x4($t1)
    ctx->pc = 0x2528a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x2528a8: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x2528a8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2528ac: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x2528acu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2528b0: 0x8d240000  lw          $a0, 0x0($t1)
    ctx->pc = 0x2528b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x2528b4: 0xc0946ac  jal         func_251AB0
    ctx->pc = 0x2528B4u;
    SET_GPR_U32(ctx, 31, 0x2528BCu);
    ctx->pc = 0x2528B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2528B4u;
    // 0x2528b8: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x251AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x251AB0u, 0x2528B4u, 0x2528BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2528BCu;
label_2528bc:
    // 0x2528bc: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2528BCu;
    {
        const bool branch_taken_0x2528bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2528C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2528BCu;
        // 0x2528c0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2528bc) {
            ctx->pc = 0x2528E4u;
            goto label_2528e4;
        }
    }
    ctx->pc = 0x2528C4u;
label_2528c4:
    // 0x2528c4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2528c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2528c8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2528c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2528cc: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x2528CCu;
    SET_GPR_U32(ctx, 31, 0x2528D4u);
    ctx->pc = 0x2528D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2528CCu;
    // 0x2528d0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x2528CCu, 0x2528D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2528D4u;
label_2528d4:
    // 0x2528d4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2528D4u;
    {
        const bool branch_taken_0x2528d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2528D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2528D4u;
        // 0x2528d8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2528d4) {
            ctx->pc = 0x2528E4u;
            goto label_2528e4;
        }
    }
    ctx->pc = 0x2528DCu;
label_2528dc:
    // 0x2528dc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2528dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2528e0:
    // 0x2528e0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x2528e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2528e4:
    // 0x2528e4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2528e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2528e8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2528e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2528ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2528ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2528f0: 0x3e00008  jr          $ra
    ctx->pc = 0x2528F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2528F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2528F0u;
        // 0x2528f4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2528F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2528F8u;
}
