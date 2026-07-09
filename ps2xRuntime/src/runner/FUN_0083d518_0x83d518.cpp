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

// Function: FUN_0083d518
// Address: 0x83d518 - 0x83d5b0
void FUN_0083d518_0x83d518(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0083d518_0x83d518");
#endif

    switch (ctx->pc) {
        case 0x83d518u: goto label_83d518;
        case 0x83d51cu: goto label_83d51c;
        case 0x83d520u: goto label_83d520;
        case 0x83d524u: goto label_83d524;
        case 0x83d528u: goto label_83d528;
        case 0x83d52cu: goto label_83d52c;
        case 0x83d530u: goto label_83d530;
        case 0x83d534u: goto label_83d534;
        case 0x83d538u: goto label_83d538;
        case 0x83d53cu: goto label_83d53c;
        case 0x83d540u: goto label_83d540;
        case 0x83d544u: goto label_83d544;
        case 0x83d548u: goto label_83d548;
        case 0x83d54cu: goto label_83d54c;
        case 0x83d550u: goto label_83d550;
        case 0x83d554u: goto label_83d554;
        case 0x83d558u: goto label_83d558;
        case 0x83d55cu: goto label_83d55c;
        case 0x83d560u: goto label_83d560;
        case 0x83d564u: goto label_83d564;
        case 0x83d568u: goto label_83d568;
        case 0x83d56cu: goto label_83d56c;
        case 0x83d570u: goto label_83d570;
        case 0x83d574u: goto label_83d574;
        case 0x83d578u: goto label_83d578;
        case 0x83d57cu: goto label_83d57c;
        case 0x83d580u: goto label_83d580;
        case 0x83d584u: goto label_83d584;
        case 0x83d588u: goto label_83d588;
        case 0x83d58cu: goto label_83d58c;
        case 0x83d590u: goto label_83d590;
        case 0x83d594u: goto label_83d594;
        case 0x83d598u: goto label_83d598;
        case 0x83d59cu: goto label_83d59c;
        case 0x83d5a0u: goto label_83d5a0;
        case 0x83d5a4u: goto label_83d5a4;
        case 0x83d5a8u: goto label_83d5a8;
        case 0x83d5acu: goto label_83d5ac;
        default: break;
    }

    ctx->pc = 0x83d518u;

label_83d518:
    // 0x83d518: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x83d518u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_83d51c:
    // 0x83d51c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x83d51cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_83d520:
    // 0x83d520: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x83d520u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_83d524:
    // 0x83d524: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x83d524u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_83d528:
    // 0x83d528: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x83d528u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_83d52c:
    // 0x83d52c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_83d530:
    if (ctx->pc == 0x83D530u) {
        ctx->pc = 0x83D530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D52Cu;
        // 0x83d530: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83D534u;
        goto label_83d534;
    }
    ctx->pc = 0x83D52Cu;
    {
        const bool branch_taken_0x83d52c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x83D530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D52Cu;
        // 0x83d530: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83d52c) {
            ctx->pc = 0x83D544u;
            goto label_83d544;
        }
    }
    ctx->pc = 0x83D534u;
label_83d534:
    // 0x83d534: 0x5062000f  beql        $v1, $v0, . + 4 + (0xF << 2)
label_83d538:
    if (ctx->pc == 0x83D538u) {
        ctx->pc = 0x83D538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D534u;
        // 0x83d538: 0x8e020010  lw          $v0, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83D53Cu;
        goto label_83d53c;
    }
    ctx->pc = 0x83D534u;
    {
        const bool branch_taken_0x83d534 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x83d534) {
            ctx->pc = 0x83D538u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83D534u;
            // 0x83d538: 0x8e020010  lw          $v0, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83D574u;
            goto label_83d574;
        }
    }
    ctx->pc = 0x83D53Cu;
label_83d53c:
    // 0x83d53c: 0x10000016  b           . + 4 + (0x16 << 2)
label_83d540:
    if (ctx->pc == 0x83D540u) {
        ctx->pc = 0x83D544u;
        goto label_83d544;
    }
    ctx->pc = 0x83D53Cu;
    {
        const bool branch_taken_0x83d53c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x83d53c) {
            ctx->pc = 0x83D598u;
            goto label_83d598;
        }
    }
    ctx->pc = 0x83D544u;
label_83d544:
    // 0x83d544: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x83d544u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_83d548:
    // 0x83d548: 0x8f835acc  lw          $v1, 0x5ACC($gp)
    ctx->pc = 0x83d548u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23244)));
label_83d54c:
    // 0x83d54c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x83d54cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_83d550:
    // 0x83d550: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x83d550u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_83d554:
    // 0x83d554: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x83d554u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_83d558:
    // 0x83d558: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x83d558u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_83d55c:
    // 0x83d55c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x83d55cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_83d560:
    // 0x83d560: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x83d560u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_83d564:
    // 0x83d564: 0x40f809  jalr        $v0
label_83d568:
    if (ctx->pc == 0x83D568u) {
        ctx->pc = 0x83D568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D564u;
        // 0x83d568: 0x8e060008  lw          $a2, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83D56Cu;
        goto label_83d56c;
    }
    ctx->pc = 0x83D564u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x83D56Cu);
        ctx->pc = 0x83D568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D564u;
        // 0x83d568: 0x8e060008  lw          $a2, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83D564u, 0x83D56Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x83D56Cu;
label_83d56c:
    // 0x83d56c: 0x1000000a  b           . + 4 + (0xA << 2)
label_83d570:
    if (ctx->pc == 0x83D570u) {
        ctx->pc = 0x83D574u;
        goto label_83d574;
    }
    ctx->pc = 0x83D56Cu;
    {
        const bool branch_taken_0x83d56c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x83d56c) {
            ctx->pc = 0x83D598u;
            goto label_83d598;
        }
    }
    ctx->pc = 0x83D574u;
label_83d574:
    // 0x83d574: 0x8f835acc  lw          $v1, 0x5ACC($gp)
    ctx->pc = 0x83d574u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23244)));
label_83d578:
    // 0x83d578: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x83d578u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_83d57c:
    // 0x83d57c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x83d57cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_83d580:
    // 0x83d580: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x83d580u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_83d584:
    // 0x83d584: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x83d584u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_83d588:
    // 0x83d588: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x83d588u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_83d58c:
    // 0x83d58c: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x83d58cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_83d590:
    // 0x83d590: 0x40f809  jalr        $v0
label_83d594:
    if (ctx->pc == 0x83D594u) {
        ctx->pc = 0x83D594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D590u;
        // 0x83d594: 0x8e060008  lw          $a2, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83D598u;
        goto label_83d598;
    }
    ctx->pc = 0x83D590u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x83D598u);
        ctx->pc = 0x83D594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D590u;
        // 0x83d594: 0x8e060008  lw          $a2, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83D590u, 0x83D598u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x83D598u;
label_83d598:
    // 0x83d598: 0xc1f1cd8  jal         func_7C7360
label_83d59c:
    if (ctx->pc == 0x83D59Cu) {
        ctx->pc = 0x83D59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D598u;
        // 0x83d59c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83D5A0u;
        goto label_83d5a0;
    }
    ctx->pc = 0x83D598u;
    SET_GPR_U32(ctx, 31, 0x83D5A0u);
    ctx->pc = 0x83D59Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83D598u;
    // 0x83d59c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x83D598u, 0x83D5A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83D5A0u;
label_83d5a0:
    // 0x83d5a0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x83d5a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_83d5a4:
    // 0x83d5a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x83d5a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_83d5a8:
    // 0x83d5a8: 0x3e00008  jr          $ra
label_83d5ac:
    if (ctx->pc == 0x83D5ACu) {
        ctx->pc = 0x83D5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D5A8u;
        // 0x83d5ac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83D5B0u;
        goto label_fallthrough_0x83d5a8;
    }
    ctx->pc = 0x83D5A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83D5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D5A8u;
        // 0x83d5ac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83D5A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x83d5a8:
    ctx->pc = 0x83D5B0u;
}
