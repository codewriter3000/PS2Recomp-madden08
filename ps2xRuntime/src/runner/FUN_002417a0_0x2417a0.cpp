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

// Function: FUN_002417a0
// Address: 0x2417a0 - 0x2419b8
void FUN_002417a0_0x2417a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002417a0_0x2417a0");
#endif

    switch (ctx->pc) {
        case 0x2417e8u: goto label_2417e8;
        case 0x2417f8u: goto label_2417f8;
        case 0x241808u: goto label_241808;
        case 0x241818u: goto label_241818;
        case 0x241834u: goto label_241834;
        case 0x241850u: goto label_241850;
        case 0x241860u: goto label_241860;
        case 0x241870u: goto label_241870;
        case 0x24188cu: goto label_24188c;
        case 0x2418a8u: goto label_2418a8;
        case 0x2418c8u: goto label_2418c8;
        case 0x2418d8u: goto label_2418d8;
        case 0x2418e8u: goto label_2418e8;
        case 0x2418f8u: goto label_2418f8;
        case 0x241918u: goto label_241918;
        case 0x241938u: goto label_241938;
        case 0x241948u: goto label_241948;
        case 0x241958u: goto label_241958;
        case 0x241974u: goto label_241974;
        case 0x241984u: goto label_241984;
        case 0x241994u: goto label_241994;
        default: break;
    }

    ctx->pc = 0x2417a0u;

    // 0x2417a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2417a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2417a4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2417a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2417a8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2417a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2417ac: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x2417acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2417b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2417b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2417b4: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x2417b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2417b8: 0x2c620016  sltiu       $v0, $v1, 0x16
    ctx->pc = 0x2417b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)22) ? 1 : 0);
    // 0x2417bc: 0x10400077  beqz        $v0, . + 4 + (0x77 << 2)
    ctx->pc = 0x2417BCu;
    {
        const bool branch_taken_0x2417bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2417C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2417BCu;
        // 0x2417c0: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2417bc) {
            ctx->pc = 0x24199Cu;
            goto label_24199c;
        }
    }
    ctx->pc = 0x2417C4u;
    // 0x2417c4: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x2417c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x2417c8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2417c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2417cc: 0x2442dcd0  addiu       $v0, $v0, -0x2330
    ctx->pc = 0x2417ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958288));
    // 0x2417d0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2417d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2417d4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2417d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2417d8: 0x800008  jr          $a0
    ctx->pc = 0x2417D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2417E0u: goto label_2417e0;
            case 0x2417F0u: goto label_2417f0;
            case 0x241800u: goto label_241800;
            case 0x241810u: goto label_241810;
            case 0x241820u: goto label_241820;
            case 0x24183Cu: goto label_24183c;
            case 0x241858u: goto label_241858;
            case 0x241868u: goto label_241868;
            case 0x241878u: goto label_241878;
            case 0x241894u: goto label_241894;
            case 0x2418B0u: goto label_2418b0;
            case 0x2418D0u: goto label_2418d0;
            case 0x2418E0u: goto label_2418e0;
            case 0x2418F0u: goto label_2418f0;
            case 0x241900u: goto label_241900;
            case 0x241920u: goto label_241920;
            case 0x241940u: goto label_241940;
            case 0x241950u: goto label_241950;
            case 0x241960u: goto label_241960;
            case 0x24197Cu: goto label_24197c;
            case 0x24198Cu: goto label_24198c;
            case 0x24199Cu: goto label_24199c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2417D8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2417E0u;
label_2417e0:
    // 0x2417e0: 0xc0900f6  jal         func_2403D8
    ctx->pc = 0x2417E0u;
    SET_GPR_U32(ctx, 31, 0x2417E8u);
    ctx->pc = 0x2403D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2403D8u, 0x2417E0u, 0x2417E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2417E8u;
label_2417e8:
    // 0x2417e8: 0x1000006f  b           . + 4 + (0x6F << 2)
    ctx->pc = 0x2417E8u;
    {
        const bool branch_taken_0x2417e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2417ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2417E8u;
        // 0x2417ec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2417e8) {
            ctx->pc = 0x2419A8u;
            goto label_2419a8;
        }
    }
    ctx->pc = 0x2417F0u;
label_2417f0:
    // 0x2417f0: 0xc090138  jal         func_2404E0
    ctx->pc = 0x2417F0u;
    SET_GPR_U32(ctx, 31, 0x2417F8u);
    ctx->pc = 0x2404E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2404E0u, 0x2417F0u, 0x2417F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2417F8u;
label_2417f8:
    // 0x2417f8: 0x1000006b  b           . + 4 + (0x6B << 2)
    ctx->pc = 0x2417F8u;
    {
        const bool branch_taken_0x2417f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2417FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2417F8u;
        // 0x2417fc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2417f8) {
            ctx->pc = 0x2419A8u;
            goto label_2419a8;
        }
    }
    ctx->pc = 0x241800u;
label_241800:
    // 0x241800: 0xc090152  jal         func_240548
    ctx->pc = 0x241800u;
    SET_GPR_U32(ctx, 31, 0x241808u);
    ctx->pc = 0x240548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x240548u, 0x241800u, 0x241808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241808u;
label_241808:
    // 0x241808: 0x10000066  b           . + 4 + (0x66 << 2)
    ctx->pc = 0x241808u;
    {
        const bool branch_taken_0x241808 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24180Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241808u;
        // 0x24180c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x241808) {
            ctx->pc = 0x2419A4u;
            goto label_2419a4;
        }
    }
    ctx->pc = 0x241810u;
label_241810:
    // 0x241810: 0xc090156  jal         func_240558
    ctx->pc = 0x241810u;
    SET_GPR_U32(ctx, 31, 0x241818u);
    ctx->pc = 0x240558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x240558u, 0x241810u, 0x241818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241818u;
label_241818:
    // 0x241818: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x241818u;
    {
        const bool branch_taken_0x241818 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24181Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241818u;
        // 0x24181c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x241818) {
            ctx->pc = 0x2419A4u;
            goto label_2419a4;
        }
    }
    ctx->pc = 0x241820u;
label_241820:
    // 0x241820: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x241820u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x241824: 0x94c40000  lhu         $a0, 0x0($a2)
    ctx->pc = 0x241824u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x241828: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x241828u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x24182c: 0xc09015c  jal         func_240570
    ctx->pc = 0x24182Cu;
    SET_GPR_U32(ctx, 31, 0x241834u);
    ctx->pc = 0x241830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24182Cu;
    // 0x241830: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x240570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x240570u, 0x24182Cu, 0x241834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241834u;
label_241834:
    // 0x241834: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x241834u;
    {
        const bool branch_taken_0x241834 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x241838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241834u;
        // 0x241838: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x241834) {
            ctx->pc = 0x2419A4u;
            goto label_2419a4;
        }
    }
    ctx->pc = 0x24183Cu;
label_24183c:
    // 0x24183c: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x24183cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x241840: 0x94c40000  lhu         $a0, 0x0($a2)
    ctx->pc = 0x241840u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x241844: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x241844u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x241848: 0xc09019e  jal         func_240678
    ctx->pc = 0x241848u;
    SET_GPR_U32(ctx, 31, 0x241850u);
    ctx->pc = 0x24184Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241848u;
    // 0x24184c: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x240678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x240678u, 0x241848u, 0x241850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241850u;
label_241850:
    // 0x241850: 0x10000055  b           . + 4 + (0x55 << 2)
    ctx->pc = 0x241850u;
    {
        const bool branch_taken_0x241850 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x241854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241850u;
        // 0x241854: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x241850) {
            ctx->pc = 0x2419A8u;
            goto label_2419a8;
        }
    }
    ctx->pc = 0x241858u;
label_241858:
    // 0x241858: 0xc0901de  jal         func_240778
    ctx->pc = 0x241858u;
    SET_GPR_U32(ctx, 31, 0x241860u);
    ctx->pc = 0x240778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x240778u, 0x241858u, 0x241860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241860u;
label_241860:
    // 0x241860: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x241860u;
    {
        const bool branch_taken_0x241860 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x241864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241860u;
        // 0x241864: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x241860) {
            ctx->pc = 0x2419A4u;
            goto label_2419a4;
        }
    }
    ctx->pc = 0x241868u;
label_241868:
    // 0x241868: 0xc0901e0  jal         func_240780
    ctx->pc = 0x241868u;
    SET_GPR_U32(ctx, 31, 0x241870u);
    ctx->pc = 0x240780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x240780u, 0x241868u, 0x241870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241870u;
label_241870:
    // 0x241870: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x241870u;
    {
        const bool branch_taken_0x241870 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x241874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241870u;
        // 0x241874: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x241870) {
            ctx->pc = 0x2419A4u;
            goto label_2419a4;
        }
    }
    ctx->pc = 0x241878u;
label_241878:
    // 0x241878: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x241878u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x24187c: 0x94c40000  lhu         $a0, 0x0($a2)
    ctx->pc = 0x24187cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x241880: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x241880u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x241884: 0xc0901e6  jal         func_240798
    ctx->pc = 0x241884u;
    SET_GPR_U32(ctx, 31, 0x24188Cu);
    ctx->pc = 0x241888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241884u;
    // 0x241888: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x240798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x240798u, 0x241884u, 0x24188Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24188Cu;
label_24188c:
    // 0x24188c: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x24188Cu;
    {
        const bool branch_taken_0x24188c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x241890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24188Cu;
        // 0x241890: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24188c) {
            ctx->pc = 0x2419A8u;
            goto label_2419a8;
        }
    }
    ctx->pc = 0x241894u;
label_241894:
    // 0x241894: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x241894u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x241898: 0x94c40000  lhu         $a0, 0x0($a2)
    ctx->pc = 0x241898u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x24189c: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x24189cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2418a0: 0xc090224  jal         func_240890
    ctx->pc = 0x2418A0u;
    SET_GPR_U32(ctx, 31, 0x2418A8u);
    ctx->pc = 0x2418A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2418A0u;
    // 0x2418a4: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x240890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x240890u, 0x2418A0u, 0x2418A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2418A8u;
label_2418a8:
    // 0x2418a8: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x2418A8u;
    {
        const bool branch_taken_0x2418a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2418ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2418A8u;
        // 0x2418ac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2418a8) {
            ctx->pc = 0x2419A8u;
            goto label_2419a8;
        }
    }
    ctx->pc = 0x2418B0u;
label_2418b0:
    // 0x2418b0: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x2418b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x2418b4: 0x94c50004  lhu         $a1, 0x4($a2)
    ctx->pc = 0x2418b4u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x2418b8: 0x94c40000  lhu         $a0, 0x0($a2)
    ctx->pc = 0x2418b8u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2418bc: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x2418bcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2418c0: 0xc090256  jal         func_240958
    ctx->pc = 0x2418C0u;
    SET_GPR_U32(ctx, 31, 0x2418C8u);
    ctx->pc = 0x2418C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2418C0u;
    // 0x2418c4: 0x8c460008  lw          $a2, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x240958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x240958u, 0x2418C0u, 0x2418C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2418C8u;
label_2418c8:
    // 0x2418c8: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x2418C8u;
    {
        const bool branch_taken_0x2418c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2418CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2418C8u;
        // 0x2418cc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2418c8) {
            ctx->pc = 0x2419A4u;
            goto label_2419a4;
        }
    }
    ctx->pc = 0x2418D0u;
label_2418d0:
    // 0x2418d0: 0xc0902ca  jal         func_240B28
    ctx->pc = 0x2418D0u;
    SET_GPR_U32(ctx, 31, 0x2418D8u);
    ctx->pc = 0x2418D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2418D0u;
    // 0x2418d4: 0x94c40000  lhu         $a0, 0x0($a2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x240B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x240B28u, 0x2418D0u, 0x2418D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2418D8u;
label_2418d8:
    // 0x2418d8: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x2418D8u;
    {
        const bool branch_taken_0x2418d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2418DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2418D8u;
        // 0x2418dc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2418d8) {
            ctx->pc = 0x2419A4u;
            goto label_2419a4;
        }
    }
    ctx->pc = 0x2418E0u;
label_2418e0:
    // 0x2418e0: 0xc0902e2  jal         func_240B88
    ctx->pc = 0x2418E0u;
    SET_GPR_U32(ctx, 31, 0x2418E8u);
    ctx->pc = 0x2418E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2418E0u;
    // 0x2418e4: 0x94c40000  lhu         $a0, 0x0($a2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x240B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x240B88u, 0x2418E0u, 0x2418E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2418E8u;
label_2418e8:
    // 0x2418e8: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x2418E8u;
    {
        const bool branch_taken_0x2418e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2418ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2418E8u;
        // 0x2418ec: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2418e8) {
            ctx->pc = 0x2419A4u;
            goto label_2419a4;
        }
    }
    ctx->pc = 0x2418F0u;
label_2418f0:
    // 0x2418f0: 0xc0902f2  jal         func_240BC8
    ctx->pc = 0x2418F0u;
    SET_GPR_U32(ctx, 31, 0x2418F8u);
    ctx->pc = 0x2418F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2418F0u;
    // 0x2418f4: 0x94c40000  lhu         $a0, 0x0($a2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x240BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x240BC8u, 0x2418F0u, 0x2418F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2418F8u;
label_2418f8:
    // 0x2418f8: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x2418F8u;
    {
        const bool branch_taken_0x2418f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2418FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2418F8u;
        // 0x2418fc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2418f8) {
            ctx->pc = 0x2419A4u;
            goto label_2419a4;
        }
    }
    ctx->pc = 0x241900u;
label_241900:
    // 0x241900: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x241900u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x241904: 0x94c50004  lhu         $a1, 0x4($a2)
    ctx->pc = 0x241904u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x241908: 0x94c40000  lhu         $a0, 0x0($a2)
    ctx->pc = 0x241908u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x24190c: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x24190cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x241910: 0xc090310  jal         func_240C40
    ctx->pc = 0x241910u;
    SET_GPR_U32(ctx, 31, 0x241918u);
    ctx->pc = 0x241914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241910u;
    // 0x241914: 0x8c460008  lw          $a2, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x240C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x240C40u, 0x241910u, 0x241918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241918u;
label_241918:
    // 0x241918: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x241918u;
    {
        const bool branch_taken_0x241918 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24191Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241918u;
        // 0x24191c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x241918) {
            ctx->pc = 0x2419A8u;
            goto label_2419a8;
        }
    }
    ctx->pc = 0x241920u;
label_241920:
    // 0x241920: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x241920u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x241924: 0x94c50004  lhu         $a1, 0x4($a2)
    ctx->pc = 0x241924u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x241928: 0x94c40000  lhu         $a0, 0x0($a2)
    ctx->pc = 0x241928u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x24192c: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x24192cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x241930: 0xc090374  jal         func_240DD0
    ctx->pc = 0x241930u;
    SET_GPR_U32(ctx, 31, 0x241938u);
    ctx->pc = 0x241934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241930u;
    // 0x241934: 0x8c460008  lw          $a2, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x240DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x240DD0u, 0x241930u, 0x241938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241938u;
label_241938:
    // 0x241938: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x241938u;
    {
        const bool branch_taken_0x241938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24193Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241938u;
        // 0x24193c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x241938) {
            ctx->pc = 0x2419A8u;
            goto label_2419a8;
        }
    }
    ctx->pc = 0x241940u;
label_241940:
    // 0x241940: 0xc090196  jal         func_240658
    ctx->pc = 0x241940u;
    SET_GPR_U32(ctx, 31, 0x241948u);
    ctx->pc = 0x241944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241940u;
    // 0x241944: 0x94c40000  lhu         $a0, 0x0($a2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x240658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x240658u, 0x241940u, 0x241948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241948u;
label_241948:
    // 0x241948: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x241948u;
    {
        const bool branch_taken_0x241948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24194Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241948u;
        // 0x24194c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x241948) {
            ctx->pc = 0x2419A4u;
            goto label_2419a4;
        }
    }
    ctx->pc = 0x241950u;
label_241950:
    // 0x241950: 0xc090198  jal         func_240660
    ctx->pc = 0x241950u;
    SET_GPR_U32(ctx, 31, 0x241958u);
    ctx->pc = 0x241954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241950u;
    // 0x241954: 0x94c40000  lhu         $a0, 0x0($a2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x240660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x240660u, 0x241950u, 0x241958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241958u;
label_241958:
    // 0x241958: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x241958u;
    {
        const bool branch_taken_0x241958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24195Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241958u;
        // 0x24195c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x241958) {
            ctx->pc = 0x2419A4u;
            goto label_2419a4;
        }
    }
    ctx->pc = 0x241960u;
label_241960:
    // 0x241960: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x241960u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x241964: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x241964u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241968: 0x24844a70  addiu       $a0, $a0, 0x4A70
    ctx->pc = 0x241968u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 19056));
    // 0x24196c: 0xc0988da  jal         func_262368
    ctx->pc = 0x24196Cu;
    SET_GPR_U32(ctx, 31, 0x241974u);
    ctx->pc = 0x241970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24196Cu;
    // 0x241970: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x262368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262368u, 0x24196Cu, 0x241974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241974u;
label_241974:
    // 0x241974: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x241974u;
    {
        const bool branch_taken_0x241974 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x241978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241974u;
        // 0x241978: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x241974) {
            ctx->pc = 0x2419A8u;
            goto label_2419a8;
        }
    }
    ctx->pc = 0x24197Cu;
label_24197c:
    // 0x24197c: 0xc0905dc  jal         func_241770
    ctx->pc = 0x24197Cu;
    SET_GPR_U32(ctx, 31, 0x241984u);
    ctx->pc = 0x241770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x241770u, 0x24197Cu, 0x241984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241984u;
label_241984:
    // 0x241984: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x241984u;
    {
        const bool branch_taken_0x241984 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x241988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241984u;
        // 0x241988: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x241984) {
            ctx->pc = 0x2419A4u;
            goto label_2419a4;
        }
    }
    ctx->pc = 0x24198Cu;
label_24198c:
    // 0x24198c: 0xc09052c  jal         func_2414B0
    ctx->pc = 0x24198Cu;
    SET_GPR_U32(ctx, 31, 0x241994u);
    ctx->pc = 0x2414B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2414B0u, 0x24198Cu, 0x241994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241994u;
label_241994:
    // 0x241994: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x241994u;
    {
        const bool branch_taken_0x241994 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x241998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241994u;
        // 0x241998: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x241994) {
            ctx->pc = 0x2419A8u;
            goto label_2419a8;
        }
    }
    ctx->pc = 0x24199Cu;
label_24199c:
    // 0x24199c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x24199Cu;
    {
        const bool branch_taken_0x24199c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2419A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24199Cu;
        // 0x2419a0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24199c) {
            ctx->pc = 0x2419A8u;
            goto label_2419a8;
        }
    }
    ctx->pc = 0x2419A4u;
label_2419a4:
    // 0x2419a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2419a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2419a8:
    // 0x2419a8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2419a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2419ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2419acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2419b0: 0x3e00008  jr          $ra
    ctx->pc = 0x2419B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2419B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2419B0u;
        // 0x2419b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2419B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2419B8u;
}
