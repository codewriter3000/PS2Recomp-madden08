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

// Function: sub_002384D8
// Address: 0x2384d8 - 0x238610
void sub_002384D8_0x2384d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002384D8_0x2384d8");
#endif

    switch (ctx->pc) {
        case 0x238524u: goto label_238524;
        case 0x238534u: goto label_238534;
        case 0x238544u: goto label_238544;
        case 0x238564u: goto label_238564;
        case 0x238574u: goto label_238574;
        case 0x238594u: goto label_238594;
        case 0x2385a4u: goto label_2385a4;
        case 0x2385b4u: goto label_2385b4;
        case 0x2385c4u: goto label_2385c4;
        case 0x2385d4u: goto label_2385d4;
        case 0x2385e8u: goto label_2385e8;
        default: break;
    }

    ctx->pc = 0x2384d8u;

    // 0x2384d8: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x2384d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x2384dc: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2384dcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2384e0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2384e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2384e4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2384e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2384e8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x2384e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2384ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2384ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2384f0: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x2384f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2384f4: 0x2c83000b  sltiu       $v1, $a0, 0xB
    ctx->pc = 0x2384f4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x2384f8: 0x1060003d  beqz        $v1, . + 4 + (0x3D << 2)
    ctx->pc = 0x2384F8u;
    {
        const bool branch_taken_0x2384f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2384FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2384F8u;
        // 0x2384fc: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2384f8) {
            ctx->pc = 0x2385F0u;
            goto label_2385f0;
        }
    }
    ctx->pc = 0x238500u;
    // 0x238500: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x238500u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x238504: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x238504u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x238508: 0x24429c20  addiu       $v0, $v0, -0x63E0
    ctx->pc = 0x238508u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941728));
    // 0x23850c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x23850cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x238510: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x238510u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x238514: 0x800008  jr          $a0
    ctx->pc = 0x238514u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x23851Cu: goto label_23851c;
            case 0x23852Cu: goto label_23852c;
            case 0x23853Cu: goto label_23853c;
            case 0x23854Cu: goto label_23854c;
            case 0x23856Cu: goto label_23856c;
            case 0x23857Cu: goto label_23857c;
            case 0x23859Cu: goto label_23859c;
            case 0x2385ACu: goto label_2385ac;
            case 0x2385BCu: goto label_2385bc;
            case 0x2385CCu: goto label_2385cc;
            case 0x2385DCu: goto label_2385dc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x238514u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x23851Cu;
label_23851c:
    // 0x23851c: 0xc08e02c  jal         func_2380B0
    ctx->pc = 0x23851Cu;
    SET_GPR_U32(ctx, 31, 0x238524u);
    ctx->pc = 0x2380B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2380B0u, 0x23851Cu, 0x238524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238524u;
label_238524:
    // 0x238524: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x238524u;
    {
        const bool branch_taken_0x238524 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x238528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238524u;
        // 0x238528: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238524) {
            ctx->pc = 0x2385FCu;
            goto label_2385fc;
        }
    }
    ctx->pc = 0x23852Cu;
label_23852c:
    // 0x23852c: 0xc08e070  jal         func_2381C0
    ctx->pc = 0x23852Cu;
    SET_GPR_U32(ctx, 31, 0x238534u);
    ctx->pc = 0x2381C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2381C0u, 0x23852Cu, 0x238534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238534u;
label_238534:
    // 0x238534: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x238534u;
    {
        const bool branch_taken_0x238534 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x238538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238534u;
        // 0x238538: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238534) {
            ctx->pc = 0x2385FCu;
            goto label_2385fc;
        }
    }
    ctx->pc = 0x23853Cu;
label_23853c:
    // 0x23853c: 0xc08e090  jal         func_238240
    ctx->pc = 0x23853Cu;
    SET_GPR_U32(ctx, 31, 0x238544u);
    ctx->pc = 0x238240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238240u, 0x23853Cu, 0x238544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238544u;
label_238544:
    // 0x238544: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x238544u;
    {
        const bool branch_taken_0x238544 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x238548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238544u;
        // 0x238548: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238544) {
            ctx->pc = 0x2385F8u;
            goto label_2385f8;
        }
    }
    ctx->pc = 0x23854Cu;
label_23854c:
    // 0x23854c: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x23854cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x238550: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x238550u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x238554: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x238554u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x238558: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x238558u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x23855c: 0xc08e092  jal         func_238248
    ctx->pc = 0x23855Cu;
    SET_GPR_U32(ctx, 31, 0x238564u);
    ctx->pc = 0x238560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23855Cu;
    // 0x238560: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238248u, 0x23855Cu, 0x238564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238564u;
label_238564:
    // 0x238564: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x238564u;
    {
        const bool branch_taken_0x238564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x238568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238564u;
        // 0x238568: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238564) {
            ctx->pc = 0x2385FCu;
            goto label_2385fc;
        }
    }
    ctx->pc = 0x23856Cu;
label_23856c:
    // 0x23856c: 0xc08e0a4  jal         func_238290
    ctx->pc = 0x23856Cu;
    SET_GPR_U32(ctx, 31, 0x238574u);
    ctx->pc = 0x238290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238290u, 0x23856Cu, 0x238574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238574u;
label_238574:
    // 0x238574: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x238574u;
    {
        const bool branch_taken_0x238574 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x238578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238574u;
        // 0x238578: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238574) {
            ctx->pc = 0x2385F8u;
            goto label_2385f8;
        }
    }
    ctx->pc = 0x23857Cu;
label_23857c:
    // 0x23857c: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x23857cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x238580: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x238580u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x238584: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x238584u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x238588: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x238588u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x23858c: 0xc08e0b2  jal         func_2382C8
    ctx->pc = 0x23858Cu;
    SET_GPR_U32(ctx, 31, 0x238594u);
    ctx->pc = 0x238590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23858Cu;
    // 0x238590: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2382C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2382C8u, 0x23858Cu, 0x238594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238594u;
label_238594:
    // 0x238594: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x238594u;
    {
        const bool branch_taken_0x238594 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x238598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238594u;
        // 0x238598: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238594) {
            ctx->pc = 0x2385FCu;
            goto label_2385fc;
        }
    }
    ctx->pc = 0x23859Cu;
label_23859c:
    // 0x23859c: 0xc08e0d6  jal         func_238358
    ctx->pc = 0x23859Cu;
    SET_GPR_U32(ctx, 31, 0x2385A4u);
    ctx->pc = 0x2385A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23859Cu;
    // 0x2385a0: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238358u, 0x23859Cu, 0x2385A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2385A4u;
label_2385a4:
    // 0x2385a4: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x2385A4u;
    {
        const bool branch_taken_0x2385a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2385A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2385A4u;
        // 0x2385a8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2385a4) {
            ctx->pc = 0x2385F8u;
            goto label_2385f8;
        }
    }
    ctx->pc = 0x2385ACu;
label_2385ac:
    // 0x2385ac: 0xc08e0fa  jal         func_2383E8
    ctx->pc = 0x2385ACu;
    SET_GPR_U32(ctx, 31, 0x2385B4u);
    ctx->pc = 0x2385B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2385ACu;
    // 0x2385b0: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2383E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2383E8u, 0x2385ACu, 0x2385B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2385B4u;
label_2385b4:
    // 0x2385b4: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x2385B4u;
    {
        const bool branch_taken_0x2385b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2385B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2385B4u;
        // 0x2385b8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2385b4) {
            ctx->pc = 0x2385FCu;
            goto label_2385fc;
        }
    }
    ctx->pc = 0x2385BCu;
label_2385bc:
    // 0x2385bc: 0xc08e10e  jal         func_238438
    ctx->pc = 0x2385BCu;
    SET_GPR_U32(ctx, 31, 0x2385C4u);
    ctx->pc = 0x2385C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2385BCu;
    // 0x2385c0: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238438u, 0x2385BCu, 0x2385C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2385C4u;
label_2385c4:
    // 0x2385c4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2385C4u;
    {
        const bool branch_taken_0x2385c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2385C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2385C4u;
        // 0x2385c8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2385c4) {
            ctx->pc = 0x2385FCu;
            goto label_2385fc;
        }
    }
    ctx->pc = 0x2385CCu;
label_2385cc:
    // 0x2385cc: 0xc08e124  jal         func_238490
    ctx->pc = 0x2385CCu;
    SET_GPR_U32(ctx, 31, 0x2385D4u);
    ctx->pc = 0x238490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238490u, 0x2385CCu, 0x2385D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2385D4u;
label_2385d4:
    // 0x2385d4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2385D4u;
    {
        const bool branch_taken_0x2385d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2385D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2385D4u;
        // 0x2385d8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2385d4) {
            ctx->pc = 0x2385F8u;
            goto label_2385f8;
        }
    }
    ctx->pc = 0x2385DCu;
label_2385dc:
    // 0x2385dc: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x2385dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x2385e0: 0xc08e126  jal         func_238498
    ctx->pc = 0x2385E0u;
    SET_GPR_U32(ctx, 31, 0x2385E8u);
    ctx->pc = 0x2385E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2385E0u;
    // 0x2385e4: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238498u, 0x2385E0u, 0x2385E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2385E8u;
label_2385e8:
    // 0x2385e8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2385E8u;
    {
        const bool branch_taken_0x2385e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2385ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2385E8u;
        // 0x2385ec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2385e8) {
            ctx->pc = 0x2385FCu;
            goto label_2385fc;
        }
    }
    ctx->pc = 0x2385F0u;
label_2385f0:
    // 0x2385f0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2385F0u;
    {
        const bool branch_taken_0x2385f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2385F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2385F0u;
        // 0x2385f4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2385f0) {
            ctx->pc = 0x2385FCu;
            goto label_2385fc;
        }
    }
    ctx->pc = 0x2385F8u;
label_2385f8:
    // 0x2385f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2385f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2385fc:
    // 0x2385fc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2385fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x238600: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x238600u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x238604: 0x3e00008  jr          $ra
    ctx->pc = 0x238604u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x238608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238604u;
        // 0x238608: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x238604u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23860Cu;
    // 0x23860c: 0x0  nop
    ctx->pc = 0x23860cu;
    // NOP
}
