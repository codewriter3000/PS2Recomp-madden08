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

// Function: sub_003924F8
// Address: 0x3924f8 - 0x3925d8
void sub_003924F8_0x3924f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003924F8_0x3924f8");
#endif

    switch (ctx->pc) {
        case 0x3924f8u: goto label_3924f8;
        case 0x3924fcu: goto label_3924fc;
        case 0x392500u: goto label_392500;
        case 0x392504u: goto label_392504;
        case 0x392508u: goto label_392508;
        case 0x39250cu: goto label_39250c;
        case 0x392510u: goto label_392510;
        case 0x392514u: goto label_392514;
        case 0x392518u: goto label_392518;
        case 0x39251cu: goto label_39251c;
        case 0x392520u: goto label_392520;
        case 0x392524u: goto label_392524;
        case 0x392528u: goto label_392528;
        case 0x39252cu: goto label_39252c;
        case 0x392530u: goto label_392530;
        case 0x392534u: goto label_392534;
        case 0x392538u: goto label_392538;
        case 0x39253cu: goto label_39253c;
        case 0x392540u: goto label_392540;
        case 0x392544u: goto label_392544;
        case 0x392548u: goto label_392548;
        case 0x39254cu: goto label_39254c;
        case 0x392550u: goto label_392550;
        case 0x392554u: goto label_392554;
        case 0x392558u: goto label_392558;
        case 0x39255cu: goto label_39255c;
        case 0x392560u: goto label_392560;
        case 0x392564u: goto label_392564;
        case 0x392568u: goto label_392568;
        case 0x39256cu: goto label_39256c;
        case 0x392570u: goto label_392570;
        case 0x392574u: goto label_392574;
        case 0x392578u: goto label_392578;
        case 0x39257cu: goto label_39257c;
        case 0x392580u: goto label_392580;
        case 0x392584u: goto label_392584;
        case 0x392588u: goto label_392588;
        case 0x39258cu: goto label_39258c;
        case 0x392590u: goto label_392590;
        case 0x392594u: goto label_392594;
        case 0x392598u: goto label_392598;
        case 0x39259cu: goto label_39259c;
        case 0x3925a0u: goto label_3925a0;
        case 0x3925a4u: goto label_3925a4;
        case 0x3925a8u: goto label_3925a8;
        case 0x3925acu: goto label_3925ac;
        case 0x3925b0u: goto label_3925b0;
        case 0x3925b4u: goto label_3925b4;
        case 0x3925b8u: goto label_3925b8;
        case 0x3925bcu: goto label_3925bc;
        case 0x3925c0u: goto label_3925c0;
        case 0x3925c4u: goto label_3925c4;
        case 0x3925c8u: goto label_3925c8;
        case 0x3925ccu: goto label_3925cc;
        case 0x3925d0u: goto label_3925d0;
        case 0x3925d4u: goto label_3925d4;
        default: break;
    }

    ctx->pc = 0x3924f8u;

label_3924f8:
    // 0x3924f8: 0x8c820020  lw          $v0, 0x20($a0)
    ctx->pc = 0x3924f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
label_3924fc:
    // 0x3924fc: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_392500:
    if (ctx->pc == 0x392500u) {
        ctx->pc = 0x392504u;
        goto label_392504;
    }
    ctx->pc = 0x3924FCu;
    {
        const bool branch_taken_0x3924fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3924fc) {
            ctx->pc = 0x39250Cu;
            goto label_39250c;
        }
    }
    ctx->pc = 0x392504u;
label_392504:
    // 0x392504: 0x3e00008  jr          $ra
label_392508:
    if (ctx->pc == 0x392508u) {
        ctx->pc = 0x392508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392504u;
        // 0x392508: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39250Cu;
        goto label_39250c;
    }
    ctx->pc = 0x392504u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x392508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392504u;
        // 0x392508: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x392504u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39250Cu;
label_39250c:
    // 0x39250c: 0x3e00008  jr          $ra
label_392510:
    if (ctx->pc == 0x392510u) {
        ctx->pc = 0x392510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39250Cu;
        // 0x392510: 0x8c420010  lw          $v0, 0x10($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392514u;
        goto label_392514;
    }
    ctx->pc = 0x39250Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x392510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39250Cu;
        // 0x392510: 0x8c420010  lw          $v0, 0x10($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39250Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x392514u;
label_392514:
    // 0x392514: 0x0  nop
    ctx->pc = 0x392514u;
    // NOP
label_392518:
    // 0x392518: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x392518u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39251c:
    // 0x39251c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x39251cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_392520:
    // 0x392520: 0x8c860034  lw          $a2, 0x34($a0)
    ctx->pc = 0x392520u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
label_392524:
    // 0x392524: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x392524u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_392528:
    // 0x392528: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x392528u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_39252c:
    // 0x39252c: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x39252cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_392530:
    // 0x392530: 0x40f809  jalr        $v0
label_392534:
    if (ctx->pc == 0x392534u) {
        ctx->pc = 0x392534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392530u;
        // 0x392534: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392538u;
        goto label_392538;
    }
    ctx->pc = 0x392530u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x392538u);
        ctx->pc = 0x392534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392530u;
        // 0x392534: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x392530u, 0x392538u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x392538u;
label_392538:
    // 0x392538: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x392538u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39253c:
    // 0x39253c: 0x3e00008  jr          $ra
label_392540:
    if (ctx->pc == 0x392540u) {
        ctx->pc = 0x392540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39253Cu;
        // 0x392540: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392544u;
        goto label_392544;
    }
    ctx->pc = 0x39253Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x392540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39253Cu;
        // 0x392540: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39253Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x392544u;
label_392544:
    // 0x392544: 0x0  nop
    ctx->pc = 0x392544u;
    // NOP
label_392548:
    // 0x392548: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x392548u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39254c:
    // 0x39254c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x39254cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_392550:
    // 0x392550: 0x8c890034  lw          $t1, 0x34($a0)
    ctx->pc = 0x392550u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
label_392554:
    // 0x392554: 0x8d230000  lw          $v1, 0x0($t1)
    ctx->pc = 0x392554u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
label_392558:
    // 0x392558: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x392558u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_39255c:
    // 0x39255c: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x39255cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_392560:
    // 0x392560: 0x40f809  jalr        $v0
label_392564:
    if (ctx->pc == 0x392564u) {
        ctx->pc = 0x392564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392560u;
        // 0x392564: 0x1242021  addu        $a0, $t1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392568u;
        goto label_392568;
    }
    ctx->pc = 0x392560u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x392568u);
        ctx->pc = 0x392564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392560u;
        // 0x392564: 0x1242021  addu        $a0, $t1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x392560u, 0x392568u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x392568u;
label_392568:
    // 0x392568: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x392568u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39256c:
    // 0x39256c: 0x3e00008  jr          $ra
label_392570:
    if (ctx->pc == 0x392570u) {
        ctx->pc = 0x392570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39256Cu;
        // 0x392570: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392574u;
        goto label_392574;
    }
    ctx->pc = 0x39256Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x392570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39256Cu;
        // 0x392570: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39256Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x392574u;
label_392574:
    // 0x392574: 0x0  nop
    ctx->pc = 0x392574u;
    // NOP
label_392578:
    // 0x392578: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x392578u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39257c:
    // 0x39257c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x39257cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_392580:
    // 0x392580: 0x8c870034  lw          $a3, 0x34($a0)
    ctx->pc = 0x392580u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
label_392584:
    // 0x392584: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x392584u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_392588:
    // 0x392588: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x392588u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_39258c:
    // 0x39258c: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x39258cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_392590:
    // 0x392590: 0x40f809  jalr        $v0
label_392594:
    if (ctx->pc == 0x392594u) {
        ctx->pc = 0x392594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392590u;
        // 0x392594: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392598u;
        goto label_392598;
    }
    ctx->pc = 0x392590u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x392598u);
        ctx->pc = 0x392594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392590u;
        // 0x392594: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x392590u, 0x392598u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x392598u;
label_392598:
    // 0x392598: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x392598u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39259c:
    // 0x39259c: 0x3e00008  jr          $ra
label_3925a0:
    if (ctx->pc == 0x3925A0u) {
        ctx->pc = 0x3925A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39259Cu;
        // 0x3925a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3925A4u;
        goto label_3925a4;
    }
    ctx->pc = 0x39259Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3925A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39259Cu;
        // 0x3925a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39259Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3925A4u;
label_3925a4:
    // 0x3925a4: 0x0  nop
    ctx->pc = 0x3925a4u;
    // NOP
label_3925a8:
    // 0x3925a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3925a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3925ac:
    // 0x3925ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3925acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3925b0:
    // 0x3925b0: 0x8c880034  lw          $t0, 0x34($a0)
    ctx->pc = 0x3925b0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
label_3925b4:
    // 0x3925b4: 0x8d030000  lw          $v1, 0x0($t0)
    ctx->pc = 0x3925b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_3925b8:
    // 0x3925b8: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x3925b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_3925bc:
    // 0x3925bc: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x3925bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_3925c0:
    // 0x3925c0: 0x40f809  jalr        $v0
label_3925c4:
    if (ctx->pc == 0x3925C4u) {
        ctx->pc = 0x3925C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3925C0u;
        // 0x3925c4: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3925C8u;
        goto label_3925c8;
    }
    ctx->pc = 0x3925C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3925C8u);
        ctx->pc = 0x3925C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3925C0u;
        // 0x3925c4: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3925C0u, 0x3925C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3925C8u;
label_3925c8:
    // 0x3925c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3925c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3925cc:
    // 0x3925cc: 0x3e00008  jr          $ra
label_3925d0:
    if (ctx->pc == 0x3925D0u) {
        ctx->pc = 0x3925D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3925CCu;
        // 0x3925d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3925D4u;
        goto label_3925d4;
    }
    ctx->pc = 0x3925CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3925D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3925CCu;
        // 0x3925d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3925CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3925D4u;
label_3925d4:
    // 0x3925d4: 0x0  nop
    ctx->pc = 0x3925d4u;
    // NOP
}
