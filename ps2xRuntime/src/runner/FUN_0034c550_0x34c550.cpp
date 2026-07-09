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

// Function: FUN_0034c550
// Address: 0x34c550 - 0x34c630
void FUN_0034c550_0x34c550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0034c550_0x34c550");
#endif

    switch (ctx->pc) {
        case 0x34c550u: goto label_34c550;
        case 0x34c554u: goto label_34c554;
        case 0x34c558u: goto label_34c558;
        case 0x34c55cu: goto label_34c55c;
        case 0x34c560u: goto label_34c560;
        case 0x34c564u: goto label_34c564;
        case 0x34c568u: goto label_34c568;
        case 0x34c56cu: goto label_34c56c;
        case 0x34c570u: goto label_34c570;
        case 0x34c574u: goto label_34c574;
        case 0x34c578u: goto label_34c578;
        case 0x34c57cu: goto label_34c57c;
        case 0x34c580u: goto label_34c580;
        case 0x34c584u: goto label_34c584;
        case 0x34c588u: goto label_34c588;
        case 0x34c58cu: goto label_34c58c;
        case 0x34c590u: goto label_34c590;
        case 0x34c594u: goto label_34c594;
        case 0x34c598u: goto label_34c598;
        case 0x34c59cu: goto label_34c59c;
        case 0x34c5a0u: goto label_34c5a0;
        case 0x34c5a4u: goto label_34c5a4;
        case 0x34c5a8u: goto label_34c5a8;
        case 0x34c5acu: goto label_34c5ac;
        case 0x34c5b0u: goto label_34c5b0;
        case 0x34c5b4u: goto label_34c5b4;
        case 0x34c5b8u: goto label_34c5b8;
        case 0x34c5bcu: goto label_34c5bc;
        case 0x34c5c0u: goto label_34c5c0;
        case 0x34c5c4u: goto label_34c5c4;
        case 0x34c5c8u: goto label_34c5c8;
        case 0x34c5ccu: goto label_34c5cc;
        case 0x34c5d0u: goto label_34c5d0;
        case 0x34c5d4u: goto label_34c5d4;
        case 0x34c5d8u: goto label_34c5d8;
        case 0x34c5dcu: goto label_34c5dc;
        case 0x34c5e0u: goto label_34c5e0;
        case 0x34c5e4u: goto label_34c5e4;
        case 0x34c5e8u: goto label_34c5e8;
        case 0x34c5ecu: goto label_34c5ec;
        case 0x34c5f0u: goto label_34c5f0;
        case 0x34c5f4u: goto label_34c5f4;
        case 0x34c5f8u: goto label_34c5f8;
        case 0x34c5fcu: goto label_34c5fc;
        case 0x34c600u: goto label_34c600;
        case 0x34c604u: goto label_34c604;
        case 0x34c608u: goto label_34c608;
        case 0x34c60cu: goto label_34c60c;
        case 0x34c610u: goto label_34c610;
        case 0x34c614u: goto label_34c614;
        case 0x34c618u: goto label_34c618;
        case 0x34c61cu: goto label_34c61c;
        case 0x34c620u: goto label_34c620;
        case 0x34c624u: goto label_34c624;
        case 0x34c628u: goto label_34c628;
        case 0x34c62cu: goto label_34c62c;
        default: break;
    }

    ctx->pc = 0x34c550u;

label_34c550:
    // 0x34c550: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x34c550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_34c554:
    // 0x34c554: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x34c554u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_34c558:
    // 0x34c558: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x34c558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_34c55c:
    // 0x34c55c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x34c55cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_34c560:
    // 0x34c560: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x34c560u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_34c564:
    // 0x34c564: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x34c564u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_34c568:
    // 0x34c568: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x34c568u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_34c56c:
    // 0x34c56c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x34c56cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_34c570:
    // 0x34c570: 0x3c056761  lui         $a1, 0x6761
    ctx->pc = 0x34c570u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26465 << 16));
label_34c574:
    // 0x34c574: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x34c574u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_34c578:
    // 0x34c578: 0x34a56d65  ori         $a1, $a1, 0x6D65
    ctx->pc = 0x34c578u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28005);
label_34c57c:
    // 0x34c57c: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x34c57cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_34c580:
    // 0x34c580: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x34c580u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_34c584:
    // 0x34c584: 0xc0d481a  jal         func_352068
label_34c588:
    if (ctx->pc == 0x34C588u) {
        ctx->pc = 0x34C588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C584u;
        // 0x34c588: 0x8c44002c  lw          $a0, 0x2C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C58Cu;
        goto label_34c58c;
    }
    ctx->pc = 0x34C584u;
    SET_GPR_U32(ctx, 31, 0x34C58Cu);
    ctx->pc = 0x34C588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C584u;
    // 0x34c588: 0x8c44002c  lw          $a0, 0x2C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x352068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x352068u, 0x34C584u, 0x34C58Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C58Cu;
label_34c58c:
    // 0x34c58c: 0x8e240054  lw          $a0, 0x54($s1)
    ctx->pc = 0x34c58cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
label_34c590:
    // 0x34c590: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_34c594:
    if (ctx->pc == 0x34C594u) {
        ctx->pc = 0x34C594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C590u;
        // 0x34c594: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C598u;
        goto label_34c598;
    }
    ctx->pc = 0x34C590u;
    {
        const bool branch_taken_0x34c590 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x34C594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C590u;
        // 0x34c594: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34c590) {
            ctx->pc = 0x34C5A0u;
            goto label_34c5a0;
        }
    }
    ctx->pc = 0x34C598u;
label_34c598:
    // 0x34c598: 0xc115d28  jal         func_4574A0
label_34c59c:
    if (ctx->pc == 0x34C59Cu) {
        ctx->pc = 0x34C5A0u;
        goto label_34c5a0;
    }
    ctx->pc = 0x34C598u;
    SET_GPR_U32(ctx, 31, 0x34C5A0u);
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x34C598u, 0x34C5A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C5A0u;
label_34c5a0:
    // 0x34c5a0: 0x8e240054  lw          $a0, 0x54($s1)
    ctx->pc = 0x34c5a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
label_34c5a4:
    // 0x34c5a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x34c5a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34c5a8:
    // 0x34c5a8: 0x26320008  addiu       $s2, $s1, 0x8
    ctx->pc = 0x34c5a8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_34c5ac:
    // 0x34c5ac: 0xc115d5a  jal         func_457568
label_34c5b0:
    if (ctx->pc == 0x34C5B0u) {
        ctx->pc = 0x34C5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C5ACu;
        // 0x34c5b0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C5B4u;
        goto label_34c5b4;
    }
    ctx->pc = 0x34C5ACu;
    SET_GPR_U32(ctx, 31, 0x34C5B4u);
    ctx->pc = 0x34C5B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C5ACu;
    // 0x34c5b0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x34C5ACu, 0x34C5B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C5B4u;
label_34c5b4:
    // 0x34c5b4: 0xae200054  sw          $zero, 0x54($s1)
    ctx->pc = 0x34c5b4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 84), GPR_U32(ctx, 0));
label_34c5b8:
    // 0x34c5b8: 0x8e51000c  lw          $s1, 0xC($s2)
    ctx->pc = 0x34c5b8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_34c5bc:
    // 0x34c5bc: 0x52200011  beql        $s1, $zero, . + 4 + (0x11 << 2)
label_34c5c0:
    if (ctx->pc == 0x34C5C0u) {
        ctx->pc = 0x34C5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C5BCu;
        // 0x34c5c0: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C5C4u;
        goto label_34c5c4;
    }
    ctx->pc = 0x34C5BCu;
    {
        const bool branch_taken_0x34c5bc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x34c5bc) {
            ctx->pc = 0x34C5C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34C5BCu;
            // 0x34c5c0: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34C604u;
            goto label_34c604;
        }
    }
    ctx->pc = 0x34C5C4u;
label_34c5c4:
    // 0x34c5c4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x34c5c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34c5c8:
    // 0x34c5c8: 0xc117016  jal         func_45C058
label_34c5cc:
    if (ctx->pc == 0x34C5CCu) {
        ctx->pc = 0x34C5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C5C8u;
        // 0x34c5cc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C5D0u;
        goto label_34c5d0;
    }
    ctx->pc = 0x34C5C8u;
    SET_GPR_U32(ctx, 31, 0x34C5D0u);
    ctx->pc = 0x34C5CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C5C8u;
    // 0x34c5cc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x34C5C8u, 0x34C5D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C5D0u;
label_34c5d0:
    // 0x34c5d0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x34c5d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_34c5d4:
    // 0x34c5d4: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x34c5d4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_34c5d8:
    // 0x34c5d8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x34c5d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_34c5dc:
    // 0x34c5dc: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x34c5dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_34c5e0:
    // 0x34c5e0: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x34c5e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_34c5e4:
    // 0x34c5e4: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x34c5e4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_34c5e8:
    // 0x34c5e8: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x34c5e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_34c5ec:
    // 0x34c5ec: 0x60f809  jalr        $v1
label_34c5f0:
    if (ctx->pc == 0x34C5F0u) {
        ctx->pc = 0x34C5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C5ECu;
        // 0x34c5f0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C5F4u;
        goto label_34c5f4;
    }
    ctx->pc = 0x34C5ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x34C5F4u);
        ctx->pc = 0x34C5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C5ECu;
        // 0x34c5f0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34C5ECu, 0x34C5F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34C5F4u;
label_34c5f4:
    // 0x34c5f4: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x34c5f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_34c5f8:
    // 0x34c5f8: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
label_34c5fc:
    if (ctx->pc == 0x34C5FCu) {
        ctx->pc = 0x34C5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C5F8u;
        // 0x34c5fc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C600u;
        goto label_34c600;
    }
    ctx->pc = 0x34C5F8u;
    {
        const bool branch_taken_0x34c5f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x34C5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C5F8u;
        // 0x34c5fc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34c5f8) {
            ctx->pc = 0x34C5C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_34c5c8;
        }
    }
    ctx->pc = 0x34C600u;
label_34c600:
    // 0x34c600: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x34c600u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_34c604:
    // 0x34c604: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_34c608:
    if (ctx->pc == 0x34C608u) {
        ctx->pc = 0x34C608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C604u;
        // 0x34c608: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C60Cu;
        goto label_34c60c;
    }
    ctx->pc = 0x34C604u;
    {
        const bool branch_taken_0x34c604 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x34C608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C604u;
        // 0x34c608: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34c604) {
            ctx->pc = 0x34C618u;
            goto label_34c618;
        }
    }
    ctx->pc = 0x34C60Cu;
label_34c60c:
    // 0x34c60c: 0xc115d3c  jal         func_4574F0
label_34c610:
    if (ctx->pc == 0x34C610u) {
        ctx->pc = 0x34C614u;
        goto label_34c614;
    }
    ctx->pc = 0x34C60Cu;
    SET_GPR_U32(ctx, 31, 0x34C614u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x34C60Cu, 0x34C614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C614u;
label_34c614:
    // 0x34c614: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x34c614u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_34c618:
    // 0x34c618: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x34c618u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_34c61c:
    // 0x34c61c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x34c61cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_34c620:
    // 0x34c620: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x34c620u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_34c624:
    // 0x34c624: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x34c624u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_34c628:
    // 0x34c628: 0x3e00008  jr          $ra
label_34c62c:
    if (ctx->pc == 0x34C62Cu) {
        ctx->pc = 0x34C62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C628u;
        // 0x34c62c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C630u;
        goto label_fallthrough_0x34c628;
    }
    ctx->pc = 0x34C628u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34C62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C628u;
        // 0x34c62c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34C628u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x34c628:
    ctx->pc = 0x34C630u;
}
