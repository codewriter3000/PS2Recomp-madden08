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

// Function: FUN_0036b4d8
// Address: 0x36b4d8 - 0x36b5b8
void FUN_0036b4d8_0x36b4d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036b4d8_0x36b4d8");
#endif

    switch (ctx->pc) {
        case 0x36b4d8u: goto label_36b4d8;
        case 0x36b4dcu: goto label_36b4dc;
        case 0x36b4e0u: goto label_36b4e0;
        case 0x36b4e4u: goto label_36b4e4;
        case 0x36b4e8u: goto label_36b4e8;
        case 0x36b4ecu: goto label_36b4ec;
        case 0x36b4f0u: goto label_36b4f0;
        case 0x36b4f4u: goto label_36b4f4;
        case 0x36b4f8u: goto label_36b4f8;
        case 0x36b4fcu: goto label_36b4fc;
        case 0x36b500u: goto label_36b500;
        case 0x36b504u: goto label_36b504;
        case 0x36b508u: goto label_36b508;
        case 0x36b50cu: goto label_36b50c;
        case 0x36b510u: goto label_36b510;
        case 0x36b514u: goto label_36b514;
        case 0x36b518u: goto label_36b518;
        case 0x36b51cu: goto label_36b51c;
        case 0x36b520u: goto label_36b520;
        case 0x36b524u: goto label_36b524;
        case 0x36b528u: goto label_36b528;
        case 0x36b52cu: goto label_36b52c;
        case 0x36b530u: goto label_36b530;
        case 0x36b534u: goto label_36b534;
        case 0x36b538u: goto label_36b538;
        case 0x36b53cu: goto label_36b53c;
        case 0x36b540u: goto label_36b540;
        case 0x36b544u: goto label_36b544;
        case 0x36b548u: goto label_36b548;
        case 0x36b54cu: goto label_36b54c;
        case 0x36b550u: goto label_36b550;
        case 0x36b554u: goto label_36b554;
        case 0x36b558u: goto label_36b558;
        case 0x36b55cu: goto label_36b55c;
        case 0x36b560u: goto label_36b560;
        case 0x36b564u: goto label_36b564;
        case 0x36b568u: goto label_36b568;
        case 0x36b56cu: goto label_36b56c;
        case 0x36b570u: goto label_36b570;
        case 0x36b574u: goto label_36b574;
        case 0x36b578u: goto label_36b578;
        case 0x36b57cu: goto label_36b57c;
        case 0x36b580u: goto label_36b580;
        case 0x36b584u: goto label_36b584;
        case 0x36b588u: goto label_36b588;
        case 0x36b58cu: goto label_36b58c;
        case 0x36b590u: goto label_36b590;
        case 0x36b594u: goto label_36b594;
        case 0x36b598u: goto label_36b598;
        case 0x36b59cu: goto label_36b59c;
        case 0x36b5a0u: goto label_36b5a0;
        case 0x36b5a4u: goto label_36b5a4;
        case 0x36b5a8u: goto label_36b5a8;
        case 0x36b5acu: goto label_36b5ac;
        case 0x36b5b0u: goto label_36b5b0;
        case 0x36b5b4u: goto label_36b5b4;
        default: break;
    }

    ctx->pc = 0x36b4d8u;

label_36b4d8:
    // 0x36b4d8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x36b4d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_36b4dc:
    // 0x36b4dc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x36b4dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36b4e0:
    // 0x36b4e0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x36b4e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_36b4e4:
    // 0x36b4e4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x36b4e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_36b4e8:
    // 0x36b4e8: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x36b4e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_36b4ec:
    // 0x36b4ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36b4ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36b4f0:
    // 0x36b4f0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x36b4f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36b4f4:
    // 0x36b4f4: 0xc115d5a  jal         func_457568
label_36b4f8:
    if (ctx->pc == 0x36B4F8u) {
        ctx->pc = 0x36B4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B4F4u;
        // 0x36b4f8: 0x8e240020  lw          $a0, 0x20($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B4FCu;
        goto label_36b4fc;
    }
    ctx->pc = 0x36B4F4u;
    SET_GPR_U32(ctx, 31, 0x36B4FCu);
    ctx->pc = 0x36B4F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36B4F4u;
    // 0x36b4f8: 0x8e240020  lw          $a0, 0x20($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x36B4F4u, 0x36B4FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36B4FCu;
label_36b4fc:
    // 0x36b4fc: 0x2e020007  sltiu       $v0, $s0, 0x7
    ctx->pc = 0x36b4fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
label_36b500:
    // 0x36b500: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
label_36b504:
    if (ctx->pc == 0x36B504u) {
        ctx->pc = 0x36B504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B500u;
        // 0x36b504: 0xae200020  sw          $zero, 0x20($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B508u;
        goto label_36b508;
    }
    ctx->pc = 0x36B500u;
    {
        const bool branch_taken_0x36b500 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x36B504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B500u;
        // 0x36b504: 0xae200020  sw          $zero, 0x20($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36b500) {
            ctx->pc = 0x36B578u;
            goto label_36b578;
        }
    }
    ctx->pc = 0x36B508u;
label_36b508:
    // 0x36b508: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x36b508u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
label_36b50c:
    // 0x36b50c: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x36b50cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_36b510:
    // 0x36b510: 0x2442f480  addiu       $v0, $v0, -0xB80
    ctx->pc = 0x36b510u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964352));
label_36b514:
    // 0x36b514: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x36b514u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_36b518:
    // 0x36b518: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x36b518u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_36b51c:
    // 0x36b51c: 0x800008  jr          $a0
label_36b520:
    if (ctx->pc == 0x36B520u) {
        ctx->pc = 0x36B524u;
        goto label_36b524;
    }
    ctx->pc = 0x36B51Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x36B524u: goto label_36b524;
            case 0x36B534u: goto label_36b534;
            case 0x36B578u: goto label_36b578;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36B51Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x36B524u;
label_36b524:
    // 0x36b524: 0xc0dad1c  jal         func_36B470
label_36b528:
    if (ctx->pc == 0x36B528u) {
        ctx->pc = 0x36B528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B524u;
        // 0x36b528: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B52Cu;
        goto label_36b52c;
    }
    ctx->pc = 0x36B524u;
    SET_GPR_U32(ctx, 31, 0x36B52Cu);
    ctx->pc = 0x36B528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36B524u;
    // 0x36b528: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36B470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36B470u, 0x36B524u, 0x36B52Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36B52Cu;
label_36b52c:
    // 0x36b52c: 0x10000013  b           . + 4 + (0x13 << 2)
label_36b530:
    if (ctx->pc == 0x36B530u) {
        ctx->pc = 0x36B530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B52Cu;
        // 0x36b530: 0x8e260014  lw          $a2, 0x14($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B534u;
        goto label_36b534;
    }
    ctx->pc = 0x36B52Cu;
    {
        const bool branch_taken_0x36b52c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36B530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B52Cu;
        // 0x36b530: 0x8e260014  lw          $a2, 0x14($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36b52c) {
            ctx->pc = 0x36B57Cu;
            goto label_36b57c;
        }
    }
    ctx->pc = 0x36B534u;
label_36b534:
    // 0x36b534: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x36b534u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_36b538:
    // 0x36b538: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x36b538u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_36b53c:
    // 0x36b53c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_36b540:
    if (ctx->pc == 0x36B540u) {
        ctx->pc = 0x36B540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B53Cu;
        // 0x36b540: 0xae22001c  sw          $v0, 0x1C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B544u;
        goto label_36b544;
    }
    ctx->pc = 0x36B53Cu;
    {
        const bool branch_taken_0x36b53c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x36B540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B53Cu;
        // 0x36b540: 0xae22001c  sw          $v0, 0x1C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36b53c) {
            ctx->pc = 0x36B578u;
            goto label_36b578;
        }
    }
    ctx->pc = 0x36B544u;
label_36b544:
    // 0x36b544: 0x8e260018  lw          $a2, 0x18($s1)
    ctx->pc = 0x36b544u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_36b548:
    // 0x36b548: 0x26250010  addiu       $a1, $s1, 0x10
    ctx->pc = 0x36b548u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
label_36b54c:
    // 0x36b54c: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x36b54cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_36b550:
    // 0x36b550: 0x84640158  lh          $a0, 0x158($v1)
    ctx->pc = 0x36b550u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 344)));
label_36b554:
    // 0x36b554: 0x8c62015c  lw          $v0, 0x15C($v1)
    ctx->pc = 0x36b554u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 348)));
label_36b558:
    // 0x36b558: 0x40f809  jalr        $v0
label_36b55c:
    if (ctx->pc == 0x36B55Cu) {
        ctx->pc = 0x36B55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B558u;
        // 0x36b55c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B560u;
        goto label_36b560;
    }
    ctx->pc = 0x36B558u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36B560u);
        ctx->pc = 0x36B55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B558u;
        // 0x36b55c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36B558u, 0x36B560u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36B560u;
label_36b560:
    // 0x36b560: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x36b560u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36b564:
    // 0x36b564: 0x8e240020  lw          $a0, 0x20($s1)
    ctx->pc = 0x36b564u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_36b568:
    // 0x36b568: 0xc115d5a  jal         func_457568
label_36b56c:
    if (ctx->pc == 0x36B56Cu) {
        ctx->pc = 0x36B56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B568u;
        // 0x36b56c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B570u;
        goto label_36b570;
    }
    ctx->pc = 0x36B568u;
    SET_GPR_U32(ctx, 31, 0x36B570u);
    ctx->pc = 0x36B56Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36B568u;
    // 0x36b56c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x36B568u, 0x36B570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36B570u;
label_36b570:
    // 0x36b570: 0x1000000c  b           . + 4 + (0xC << 2)
label_36b574:
    if (ctx->pc == 0x36B574u) {
        ctx->pc = 0x36B574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B570u;
        // 0x36b574: 0xae300020  sw          $s0, 0x20($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B578u;
        goto label_36b578;
    }
    ctx->pc = 0x36B570u;
    {
        const bool branch_taken_0x36b570 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36B574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B570u;
        // 0x36b574: 0xae300020  sw          $s0, 0x20($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36b570) {
            ctx->pc = 0x36B5A4u;
            goto label_36b5a4;
        }
    }
    ctx->pc = 0x36B578u;
label_36b578:
    // 0x36b578: 0x8e260014  lw          $a2, 0x14($s1)
    ctx->pc = 0x36b578u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_36b57c:
    // 0x36b57c: 0x10c00009  beqz        $a2, . + 4 + (0x9 << 2)
label_36b580:
    if (ctx->pc == 0x36B580u) {
        ctx->pc = 0x36B580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B57Cu;
        // 0x36b580: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B584u;
        goto label_36b584;
    }
    ctx->pc = 0x36B57Cu;
    {
        const bool branch_taken_0x36b57c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x36B580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B57Cu;
        // 0x36b580: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36b57c) {
            ctx->pc = 0x36B5A4u;
            goto label_36b5a4;
        }
    }
    ctx->pc = 0x36B584u;
label_36b584:
    // 0x36b584: 0x12020007  beq         $s0, $v0, . + 4 + (0x7 << 2)
label_36b588:
    if (ctx->pc == 0x36B588u) {
        ctx->pc = 0x36B588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B584u;
        // 0x36b588: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B58Cu;
        goto label_36b58c;
    }
    ctx->pc = 0x36B584u;
    {
        const bool branch_taken_0x36b584 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x36B588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B584u;
        // 0x36b588: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36b584) {
            ctx->pc = 0x36B5A4u;
            goto label_36b5a4;
        }
    }
    ctx->pc = 0x36B58Cu;
label_36b58c:
    // 0x36b58c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x36b58cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_36b590:
    // 0x36b590: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x36b590u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_36b594:
    // 0x36b594: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x36b594u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_36b598:
    // 0x36b598: 0x60f809  jalr        $v1
label_36b59c:
    if (ctx->pc == 0x36B59Cu) {
        ctx->pc = 0x36B59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B598u;
        // 0x36b59c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B5A0u;
        goto label_36b5a0;
    }
    ctx->pc = 0x36B598u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x36B5A0u);
        ctx->pc = 0x36B59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B598u;
        // 0x36b59c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36B598u, 0x36B5A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36B5A0u;
label_36b5a0:
    // 0x36b5a0: 0xae200014  sw          $zero, 0x14($s1)
    ctx->pc = 0x36b5a0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 0));
label_36b5a4:
    // 0x36b5a4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x36b5a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36b5a8:
    // 0x36b5a8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x36b5a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36b5ac:
    // 0x36b5ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36b5acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36b5b0:
    // 0x36b5b0: 0x3e00008  jr          $ra
label_36b5b4:
    if (ctx->pc == 0x36B5B4u) {
        ctx->pc = 0x36B5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B5B0u;
        // 0x36b5b4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B5B8u;
        goto label_fallthrough_0x36b5b0;
    }
    ctx->pc = 0x36B5B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36B5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B5B0u;
        // 0x36b5b4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36B5B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x36b5b0:
    ctx->pc = 0x36B5B8u;
}
