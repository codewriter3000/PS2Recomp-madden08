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

// Function: sub_00262398
// Address: 0x262398 - 0x262540
void sub_00262398_0x262398(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00262398_0x262398");
#endif

    switch (ctx->pc) {
        case 0x2623e4u: goto label_2623e4;
        case 0x2623f4u: goto label_2623f4;
        case 0x262404u: goto label_262404;
        case 0x26241cu: goto label_26241c;
        case 0x26243cu: goto label_26243c;
        case 0x262454u: goto label_262454;
        case 0x262474u: goto label_262474;
        case 0x262488u: goto label_262488;
        case 0x2624acu: goto label_2624ac;
        case 0x2624bcu: goto label_2624bc;
        case 0x2624e8u: goto label_2624e8;
        case 0x262518u: goto label_262518;
        default: break;
    }

    ctx->pc = 0x262398u;

    // 0x262398: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x262398u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x26239c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x26239cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2623a0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2623a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2623a4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2623a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2623a8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x2623a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2623ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2623acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2623b0: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x2623b0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2623b4: 0x2c83000e  sltiu       $v1, $a0, 0xE
    ctx->pc = 0x2623b4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
    // 0x2623b8: 0x10600059  beqz        $v1, . + 4 + (0x59 << 2)
    ctx->pc = 0x2623B8u;
    {
        const bool branch_taken_0x2623b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2623BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2623B8u;
        // 0x2623bc: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2623b8) {
            ctx->pc = 0x262520u;
            goto label_262520;
        }
    }
    ctx->pc = 0x2623C0u;
    // 0x2623c0: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x2623c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x2623c4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2623c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2623c8: 0x24428e90  addiu       $v0, $v0, -0x7170
    ctx->pc = 0x2623c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938256));
    // 0x2623cc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2623ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2623d0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2623d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2623d4: 0x800008  jr          $a0
    ctx->pc = 0x2623D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2623DCu: goto label_2623dc;
            case 0x2623ECu: goto label_2623ec;
            case 0x2623FCu: goto label_2623fc;
            case 0x26240Cu: goto label_26240c;
            case 0x262424u: goto label_262424;
            case 0x262444u: goto label_262444;
            case 0x26245Cu: goto label_26245c;
            case 0x26247Cu: goto label_26247c;
            case 0x262490u: goto label_262490;
            case 0x2624B4u: goto label_2624b4;
            case 0x2624C4u: goto label_2624c4;
            case 0x2624F0u: goto label_2624f0;
            case 0x262520u: goto label_262520;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2623D4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2623DCu;
label_2623dc:
    // 0x2623dc: 0xc098246  jal         func_260918
    ctx->pc = 0x2623DCu;
    SET_GPR_U32(ctx, 31, 0x2623E4u);
    ctx->pc = 0x260918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260918u, 0x2623DCu, 0x2623E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2623E4u;
label_2623e4:
    // 0x2623e4: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x2623E4u;
    {
        const bool branch_taken_0x2623e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2623E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2623E4u;
        // 0x2623e8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2623e4) {
            ctx->pc = 0x26252Cu;
            goto label_26252c;
        }
    }
    ctx->pc = 0x2623ECu;
label_2623ec:
    // 0x2623ec: 0xc09825a  jal         func_260968
    ctx->pc = 0x2623ECu;
    SET_GPR_U32(ctx, 31, 0x2623F4u);
    ctx->pc = 0x260968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260968u, 0x2623ECu, 0x2623F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2623F4u;
label_2623f4:
    // 0x2623f4: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x2623F4u;
    {
        const bool branch_taken_0x2623f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2623F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2623F4u;
        // 0x2623f8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2623f4) {
            ctx->pc = 0x26252Cu;
            goto label_26252c;
        }
    }
    ctx->pc = 0x2623FCu;
label_2623fc:
    // 0x2623fc: 0xc098270  jal         func_2609C0
    ctx->pc = 0x2623FCu;
    SET_GPR_U32(ctx, 31, 0x262404u);
    ctx->pc = 0x262400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2623FCu;
    // 0x262400: 0x8d440000  lw          $a0, 0x0($t2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2609C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2609C0u, 0x2623FCu, 0x262404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262404u;
label_262404:
    // 0x262404: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x262404u;
    {
        const bool branch_taken_0x262404 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x262408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262404u;
        // 0x262408: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262404) {
            ctx->pc = 0x262528u;
            goto label_262528;
        }
    }
    ctx->pc = 0x26240Cu;
label_26240c:
    // 0x26240c: 0x8d420004  lw          $v0, 0x4($t2)
    ctx->pc = 0x26240cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x262410: 0x8d440000  lw          $a0, 0x0($t2)
    ctx->pc = 0x262410u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x262414: 0xc1a0ef6  jal         func_683BD8
    ctx->pc = 0x262414u;
    SET_GPR_U32(ctx, 31, 0x26241Cu);
    ctx->pc = 0x262418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262414u;
    // 0x262418: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683BD8u, 0x262414u, 0x26241Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26241Cu;
label_26241c:
    // 0x26241c: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x26241Cu;
    {
        const bool branch_taken_0x26241c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x262420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26241Cu;
        // 0x262420: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26241c) {
            ctx->pc = 0x262528u;
            goto label_262528;
        }
    }
    ctx->pc = 0x262424u;
label_262424:
    // 0x262424: 0x8d420000  lw          $v0, 0x0($t2)
    ctx->pc = 0x262424u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x262428: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x262428u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x26242c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x26242cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x262430: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x262430u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x262434: 0xc09864c  jal         func_261930
    ctx->pc = 0x262434u;
    SET_GPR_U32(ctx, 31, 0x26243Cu);
    ctx->pc = 0x262438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262434u;
    // 0x262438: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x261930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x261930u, 0x262434u, 0x26243Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26243Cu;
label_26243c:
    // 0x26243c: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x26243Cu;
    {
        const bool branch_taken_0x26243c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x262440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26243Cu;
        // 0x262440: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26243c) {
            ctx->pc = 0x26252Cu;
            goto label_26252c;
        }
    }
    ctx->pc = 0x262444u;
label_262444:
    // 0x262444: 0x8d420004  lw          $v0, 0x4($t2)
    ctx->pc = 0x262444u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x262448: 0x85440000  lh          $a0, 0x0($t2)
    ctx->pc = 0x262448u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x26244c: 0xc098692  jal         func_261A48
    ctx->pc = 0x26244Cu;
    SET_GPR_U32(ctx, 31, 0x262454u);
    ctx->pc = 0x262450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26244Cu;
    // 0x262450: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x261A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x261A48u, 0x26244Cu, 0x262454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262454u;
label_262454:
    // 0x262454: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x262454u;
    {
        const bool branch_taken_0x262454 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x262458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262454u;
        // 0x262458: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262454) {
            ctx->pc = 0x26252Cu;
            goto label_26252c;
        }
    }
    ctx->pc = 0x26245Cu;
label_26245c:
    // 0x26245c: 0x8d420008  lw          $v0, 0x8($t2)
    ctx->pc = 0x26245cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x262460: 0x85450004  lh          $a1, 0x4($t2)
    ctx->pc = 0x262460u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x262464: 0x94470004  lhu         $a3, 0x4($v0)
    ctx->pc = 0x262464u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x262468: 0x85440000  lh          $a0, 0x0($t2)
    ctx->pc = 0x262468u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x26246c: 0xc098706  jal         func_261C18
    ctx->pc = 0x26246Cu;
    SET_GPR_U32(ctx, 31, 0x262474u);
    ctx->pc = 0x262470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26246Cu;
    // 0x262470: 0x8c460008  lw          $a2, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x261C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x261C18u, 0x26246Cu, 0x262474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262474u;
label_262474:
    // 0x262474: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x262474u;
    {
        const bool branch_taken_0x262474 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x262478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262474u;
        // 0x262478: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262474) {
            ctx->pc = 0x26252Cu;
            goto label_26252c;
        }
    }
    ctx->pc = 0x26247Cu;
label_26247c:
    // 0x26247c: 0x95450004  lhu         $a1, 0x4($t2)
    ctx->pc = 0x26247cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x262480: 0xc098802  jal         func_262008
    ctx->pc = 0x262480u;
    SET_GPR_U32(ctx, 31, 0x262488u);
    ctx->pc = 0x262484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262480u;
    // 0x262484: 0x95440000  lhu         $a0, 0x0($t2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x262008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262008u, 0x262480u, 0x262488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262488u;
label_262488:
    // 0x262488: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x262488u;
    {
        const bool branch_taken_0x262488 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26248Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262488u;
        // 0x26248c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262488) {
            ctx->pc = 0x26252Cu;
            goto label_26252c;
        }
    }
    ctx->pc = 0x262490u;
label_262490:
    // 0x262490: 0x8d430008  lw          $v1, 0x8($t2)
    ctx->pc = 0x262490u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x262494: 0x8d420004  lw          $v0, 0x4($t2)
    ctx->pc = 0x262494u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x262498: 0x85440000  lh          $a0, 0x0($t2)
    ctx->pc = 0x262498u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x26249c: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x26249cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2624a0: 0x94670004  lhu         $a3, 0x4($v1)
    ctx->pc = 0x2624a0u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x2624a4: 0xc0988cc  jal         func_262330
    ctx->pc = 0x2624A4u;
    SET_GPR_U32(ctx, 31, 0x2624ACu);
    ctx->pc = 0x2624A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2624A4u;
    // 0x2624a8: 0x8c660008  lw          $a2, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x262330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262330u, 0x2624A4u, 0x2624ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2624ACu;
label_2624ac:
    // 0x2624ac: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x2624ACu;
    {
        const bool branch_taken_0x2624ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2624B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2624ACu;
        // 0x2624b0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2624ac) {
            ctx->pc = 0x26252Cu;
            goto label_26252c;
        }
    }
    ctx->pc = 0x2624B4u;
label_2624b4:
    // 0x2624b4: 0xc098806  jal         func_262018
    ctx->pc = 0x2624B4u;
    SET_GPR_U32(ctx, 31, 0x2624BCu);
    ctx->pc = 0x2624B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2624B4u;
    // 0x2624b8: 0x8d440000  lw          $a0, 0x0($t2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x262018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262018u, 0x2624B4u, 0x2624BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2624BCu;
label_2624bc:
    // 0x2624bc: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x2624BCu;
    {
        const bool branch_taken_0x2624bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2624C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2624BCu;
        // 0x2624c0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2624bc) {
            ctx->pc = 0x262528u;
            goto label_262528;
        }
    }
    ctx->pc = 0x2624C4u;
label_2624c4:
    // 0x2624c4: 0x8d440010  lw          $a0, 0x10($t2)
    ctx->pc = 0x2624c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 16)));
    // 0x2624c8: 0x8d420008  lw          $v0, 0x8($t2)
    ctx->pc = 0x2624c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x2624cc: 0x8d43000c  lw          $v1, 0xC($t2)
    ctx->pc = 0x2624ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 12)));
    // 0x2624d0: 0x8c880008  lw          $t0, 0x8($a0)
    ctx->pc = 0x2624d0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x2624d4: 0x8d450004  lw          $a1, 0x4($t2)
    ctx->pc = 0x2624d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x2624d8: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x2624d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2624dc: 0x8c670008  lw          $a3, 0x8($v1)
    ctx->pc = 0x2624dcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x2624e0: 0xc09843e  jal         func_2610F8
    ctx->pc = 0x2624E0u;
    SET_GPR_U32(ctx, 31, 0x2624E8u);
    ctx->pc = 0x2624E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2624E0u;
    // 0x2624e4: 0x8d440000  lw          $a0, 0x0($t2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2610F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2610F8u, 0x2624E0u, 0x2624E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2624E8u;
label_2624e8:
    // 0x2624e8: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2624E8u;
    {
        const bool branch_taken_0x2624e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2624ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2624E8u;
        // 0x2624ec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2624e8) {
            ctx->pc = 0x26252Cu;
            goto label_26252c;
        }
    }
    ctx->pc = 0x2624F0u;
label_2624f0:
    // 0x2624f0: 0x8d420010  lw          $v0, 0x10($t2)
    ctx->pc = 0x2624f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 16)));
    // 0x2624f4: 0x8d43000c  lw          $v1, 0xC($t2)
    ctx->pc = 0x2624f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 12)));
    // 0x2624f8: 0x8c490004  lw          $t1, 0x4($v0)
    ctx->pc = 0x2624f8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2624fc: 0x8d460008  lw          $a2, 0x8($t2)
    ctx->pc = 0x2624fcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x262500: 0x8c670008  lw          $a3, 0x8($v1)
    ctx->pc = 0x262500u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x262504: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x262504u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x262508: 0x8c480008  lw          $t0, 0x8($v0)
    ctx->pc = 0x262508u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x26250c: 0x8d440000  lw          $a0, 0x0($t2)
    ctx->pc = 0x26250cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x262510: 0xc098460  jal         func_261180
    ctx->pc = 0x262510u;
    SET_GPR_U32(ctx, 31, 0x262518u);
    ctx->pc = 0x262514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262510u;
    // 0x262514: 0x8d450004  lw          $a1, 0x4($t2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x261180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x261180u, 0x262510u, 0x262518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262518u;
label_262518:
    // 0x262518: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x262518u;
    {
        const bool branch_taken_0x262518 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26251Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262518u;
        // 0x26251c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262518) {
            ctx->pc = 0x26252Cu;
            goto label_26252c;
        }
    }
    ctx->pc = 0x262520u;
label_262520:
    // 0x262520: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x262520u;
    {
        const bool branch_taken_0x262520 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x262524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262520u;
        // 0x262524: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262520) {
            ctx->pc = 0x26252Cu;
            goto label_26252c;
        }
    }
    ctx->pc = 0x262528u;
label_262528:
    // 0x262528: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x262528u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_26252c:
    // 0x26252c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x26252cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x262530: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x262530u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x262534: 0x3e00008  jr          $ra
    ctx->pc = 0x262534u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x262538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262534u;
        // 0x262538: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x262534u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26253Cu;
    // 0x26253c: 0x0  nop
    ctx->pc = 0x26253cu;
    // NOP
}
