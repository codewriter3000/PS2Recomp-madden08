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

// Function: FUN_002643e8
// Address: 0x2643e8 - 0x264560
void FUN_002643e8_0x2643e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002643e8_0x2643e8");
#endif

    switch (ctx->pc) {
        case 0x264438u: goto label_264438;
        case 0x26444cu: goto label_26444c;
        case 0x264464u: goto label_264464;
        case 0x26447cu: goto label_26447c;
        case 0x26448cu: goto label_26448c;
        case 0x26449cu: goto label_26449c;
        case 0x2644d8u: goto label_2644d8;
        case 0x2644e8u: goto label_2644e8;
        case 0x2644fcu: goto label_2644fc;
        case 0x26450cu: goto label_26450c;
        case 0x26452cu: goto label_26452c;
        case 0x26453cu: goto label_26453c;
        default: break;
    }

    ctx->pc = 0x2643e8u;

    // 0x2643e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2643e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2643ec: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2643ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2643f0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2643f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2643f4: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x2643f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2643f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2643f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2643fc: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x2643fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x264400: 0x2c620014  sltiu       $v0, $v1, 0x14
    ctx->pc = 0x264400u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
    // 0x264404: 0x1040004f  beqz        $v0, . + 4 + (0x4F << 2)
    ctx->pc = 0x264404u;
    {
        const bool branch_taken_0x264404 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x264408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264404u;
        // 0x264408: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264404) {
            ctx->pc = 0x264544u;
            goto label_264544;
        }
    }
    ctx->pc = 0x26440Cu;
    // 0x26440c: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x26440cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x264410: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x264410u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x264414: 0x2442a220  addiu       $v0, $v0, -0x5DE0
    ctx->pc = 0x264414u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943264));
    // 0x264418: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x264418u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x26441c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x26441cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x264420: 0x800008  jr          $a0
    ctx->pc = 0x264420u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x264428u: goto label_264428;
            case 0x264440u: goto label_264440;
            case 0x264454u: goto label_264454;
            case 0x26446Cu: goto label_26446c;
            case 0x264484u: goto label_264484;
            case 0x264494u: goto label_264494;
            case 0x2644A4u: goto label_2644a4;
            case 0x2644D0u: goto label_2644d0;
            case 0x2644E0u: goto label_2644e0;
            case 0x2644F0u: goto label_2644f0;
            case 0x264504u: goto label_264504;
            case 0x264514u: goto label_264514;
            case 0x264520u: goto label_264520;
            case 0x264534u: goto label_264534;
            case 0x264544u: goto label_264544;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x264420u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x264428u;
label_264428:
    // 0x264428: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x264428u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x26442c: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x26442cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x264430: 0xc0990aa  jal         func_2642A8
    ctx->pc = 0x264430u;
    SET_GPR_U32(ctx, 31, 0x264438u);
    ctx->pc = 0x264434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264430u;
    // 0x264434: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2642A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2642A8u, 0x264430u, 0x264438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264438u;
label_264438:
    // 0x264438: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x264438u;
    {
        const bool branch_taken_0x264438 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26443Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264438u;
        // 0x26443c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264438) {
            ctx->pc = 0x26454Cu;
            goto label_26454c;
        }
    }
    ctx->pc = 0x264440u;
label_264440:
    // 0x264440: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x264440u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x264444: 0xc0990ce  jal         func_264338
    ctx->pc = 0x264444u;
    SET_GPR_U32(ctx, 31, 0x26444Cu);
    ctx->pc = 0x264448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264444u;
    // 0x264448: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x264338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x264338u, 0x264444u, 0x26444Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26444Cu;
label_26444c:
    // 0x26444c: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x26444Cu;
    {
        const bool branch_taken_0x26444c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x264450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26444Cu;
        // 0x264450: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26444c) {
            ctx->pc = 0x264550u;
            goto label_264550;
        }
    }
    ctx->pc = 0x264454u;
label_264454:
    // 0x264454: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x264454u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x264458: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x264458u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x26445c: 0xc0990c6  jal         func_264318
    ctx->pc = 0x26445Cu;
    SET_GPR_U32(ctx, 31, 0x264464u);
    ctx->pc = 0x264460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26445Cu;
    // 0x264460: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x264318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x264318u, 0x26445Cu, 0x264464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264464u;
label_264464:
    // 0x264464: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x264464u;
    {
        const bool branch_taken_0x264464 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x264468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264464u;
        // 0x264468: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264464) {
            ctx->pc = 0x264550u;
            goto label_264550;
        }
    }
    ctx->pc = 0x26446Cu;
label_26446c:
    // 0x26446c: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x26446cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x264470: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x264470u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x264474: 0xc0990de  jal         func_264378
    ctx->pc = 0x264474u;
    SET_GPR_U32(ctx, 31, 0x26447Cu);
    ctx->pc = 0x264478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264474u;
    // 0x264478: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x264378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x264378u, 0x264474u, 0x26447Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26447Cu;
label_26447c:
    // 0x26447c: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x26447Cu;
    {
        const bool branch_taken_0x26447c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x264480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26447Cu;
        // 0x264480: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26447c) {
            ctx->pc = 0x264550u;
            goto label_264550;
        }
    }
    ctx->pc = 0x264484u;
label_264484:
    // 0x264484: 0xc099076  jal         func_2641D8
    ctx->pc = 0x264484u;
    SET_GPR_U32(ctx, 31, 0x26448Cu);
    ctx->pc = 0x264488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264484u;
    // 0x264488: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2641D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2641D8u, 0x264484u, 0x26448Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26448Cu;
label_26448c:
    // 0x26448c: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x26448Cu;
    {
        const bool branch_taken_0x26448c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x264490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26448Cu;
        // 0x264490: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26448c) {
            ctx->pc = 0x264550u;
            goto label_264550;
        }
    }
    ctx->pc = 0x264494u;
label_264494:
    // 0x264494: 0xc0990a2  jal         func_264288
    ctx->pc = 0x264494u;
    SET_GPR_U32(ctx, 31, 0x26449Cu);
    ctx->pc = 0x264288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x264288u, 0x264494u, 0x26449Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26449Cu;
label_26449c:
    // 0x26449c: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x26449Cu;
    {
        const bool branch_taken_0x26449c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2644A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26449Cu;
        // 0x2644a0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26449c) {
            ctx->pc = 0x264550u;
            goto label_264550;
        }
    }
    ctx->pc = 0x2644A4u;
label_2644a4:
    // 0x2644a4: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x2644a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2644a8: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x2644a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x2644ac: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x2644acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x2644b0: 0x2484a270  addiu       $a0, $a0, -0x5D90
    ctx->pc = 0x2644b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943344));
    // 0x2644b4: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2644b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2644b8: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x2644b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2644bc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2644bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2644c0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2644c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2644c4: 0x84430000  lh          $v1, 0x0($v0)
    ctx->pc = 0x2644c4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2644c8: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x2644C8u;
    {
        const bool branch_taken_0x2644c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2644CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2644C8u;
        // 0x2644cc: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2644c8) {
            ctx->pc = 0x26454Cu;
            goto label_26454c;
        }
    }
    ctx->pc = 0x2644D0u;
label_2644d0:
    // 0x2644d0: 0xc0999f8  jal         func_2667E0
    ctx->pc = 0x2644D0u;
    SET_GPR_U32(ctx, 31, 0x2644D8u);
    ctx->pc = 0x2644D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2644D0u;
    // 0x2644d4: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2667E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2667E0u, 0x2644D0u, 0x2644D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2644D8u;
label_2644d8:
    // 0x2644d8: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x2644D8u;
    {
        const bool branch_taken_0x2644d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2644DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2644D8u;
        // 0x2644dc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2644d8) {
            ctx->pc = 0x26454Cu;
            goto label_26454c;
        }
    }
    ctx->pc = 0x2644E0u;
label_2644e0:
    // 0x2644e0: 0xc099a2c  jal         func_2668B0
    ctx->pc = 0x2644E0u;
    SET_GPR_U32(ctx, 31, 0x2644E8u);
    ctx->pc = 0x2668B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2668B0u, 0x2644E0u, 0x2644E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2644E8u;
label_2644e8:
    // 0x2644e8: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x2644E8u;
    {
        const bool branch_taken_0x2644e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2644ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2644E8u;
        // 0x2644ec: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2644e8) {
            ctx->pc = 0x26454Cu;
            goto label_26454c;
        }
    }
    ctx->pc = 0x2644F0u;
label_2644f0:
    // 0x2644f0: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x2644f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x2644f4: 0xc099a7e  jal         func_2669F8
    ctx->pc = 0x2644F4u;
    SET_GPR_U32(ctx, 31, 0x2644FCu);
    ctx->pc = 0x2644F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2644F4u;
    // 0x2644f8: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2669F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2669F8u, 0x2644F4u, 0x2644FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2644FCu;
label_2644fc:
    // 0x2644fc: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x2644FCu;
    {
        const bool branch_taken_0x2644fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x264500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2644FCu;
        // 0x264500: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2644fc) {
            ctx->pc = 0x26454Cu;
            goto label_26454c;
        }
    }
    ctx->pc = 0x264504u;
label_264504:
    // 0x264504: 0xc099092  jal         func_264248
    ctx->pc = 0x264504u;
    SET_GPR_U32(ctx, 31, 0x26450Cu);
    ctx->pc = 0x264508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264504u;
    // 0x264508: 0x90c40000  lbu         $a0, 0x0($a2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x264248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x264248u, 0x264504u, 0x26450Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26450Cu;
label_26450c:
    // 0x26450c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x26450Cu;
    {
        const bool branch_taken_0x26450c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x264510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26450Cu;
        // 0x264510: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26450c) {
            ctx->pc = 0x26454Cu;
            goto label_26454c;
        }
    }
    ctx->pc = 0x264514u;
label_264514:
    // 0x264514: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x264514u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x264518: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x264518u;
    {
        const bool branch_taken_0x264518 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26451Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264518u;
        // 0x26451c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264518) {
            ctx->pc = 0x26454Cu;
            goto label_26454c;
        }
    }
    ctx->pc = 0x264520u;
label_264520:
    // 0x264520: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x264520u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x264524: 0xc0990e6  jal         func_264398
    ctx->pc = 0x264524u;
    SET_GPR_U32(ctx, 31, 0x26452Cu);
    ctx->pc = 0x264528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264524u;
    // 0x264528: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x264398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x264398u, 0x264524u, 0x26452Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26452Cu;
label_26452c:
    // 0x26452c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x26452Cu;
    {
        const bool branch_taken_0x26452c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x264530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26452Cu;
        // 0x264530: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26452c) {
            ctx->pc = 0x264550u;
            goto label_264550;
        }
    }
    ctx->pc = 0x264534u;
label_264534:
    // 0x264534: 0xc0990ee  jal         func_2643B8
    ctx->pc = 0x264534u;
    SET_GPR_U32(ctx, 31, 0x26453Cu);
    ctx->pc = 0x264538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264534u;
    // 0x264538: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2643B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2643B8u, 0x264534u, 0x26453Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26453Cu;
label_26453c:
    // 0x26453c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x26453Cu;
    {
        const bool branch_taken_0x26453c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x264540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26453Cu;
        // 0x264540: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26453c) {
            ctx->pc = 0x26454Cu;
            goto label_26454c;
        }
    }
    ctx->pc = 0x264544u;
label_264544:
    // 0x264544: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x264544u;
    {
        const bool branch_taken_0x264544 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x264548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264544u;
        // 0x264548: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264544) {
            ctx->pc = 0x264550u;
            goto label_264550;
        }
    }
    ctx->pc = 0x26454Cu;
label_26454c:
    // 0x26454c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x26454cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_264550:
    // 0x264550: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x264550u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x264554: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x264554u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x264558: 0x3e00008  jr          $ra
    ctx->pc = 0x264558u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26455Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264558u;
        // 0x26455c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x264558u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x264560u;
}
