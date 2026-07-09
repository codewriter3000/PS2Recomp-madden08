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

// Function: FUN_0047c518
// Address: 0x47c518 - 0x47c608
void FUN_0047c518_0x47c518(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0047c518_0x47c518");
#endif

    switch (ctx->pc) {
        case 0x47c518u: goto label_47c518;
        case 0x47c51cu: goto label_47c51c;
        case 0x47c520u: goto label_47c520;
        case 0x47c524u: goto label_47c524;
        case 0x47c528u: goto label_47c528;
        case 0x47c52cu: goto label_47c52c;
        case 0x47c530u: goto label_47c530;
        case 0x47c534u: goto label_47c534;
        case 0x47c538u: goto label_47c538;
        case 0x47c53cu: goto label_47c53c;
        case 0x47c540u: goto label_47c540;
        case 0x47c544u: goto label_47c544;
        case 0x47c548u: goto label_47c548;
        case 0x47c54cu: goto label_47c54c;
        case 0x47c550u: goto label_47c550;
        case 0x47c554u: goto label_47c554;
        case 0x47c558u: goto label_47c558;
        case 0x47c55cu: goto label_47c55c;
        case 0x47c560u: goto label_47c560;
        case 0x47c564u: goto label_47c564;
        case 0x47c568u: goto label_47c568;
        case 0x47c56cu: goto label_47c56c;
        case 0x47c570u: goto label_47c570;
        case 0x47c574u: goto label_47c574;
        case 0x47c578u: goto label_47c578;
        case 0x47c57cu: goto label_47c57c;
        case 0x47c580u: goto label_47c580;
        case 0x47c584u: goto label_47c584;
        case 0x47c588u: goto label_47c588;
        case 0x47c58cu: goto label_47c58c;
        case 0x47c590u: goto label_47c590;
        case 0x47c594u: goto label_47c594;
        case 0x47c598u: goto label_47c598;
        case 0x47c59cu: goto label_47c59c;
        case 0x47c5a0u: goto label_47c5a0;
        case 0x47c5a4u: goto label_47c5a4;
        case 0x47c5a8u: goto label_47c5a8;
        case 0x47c5acu: goto label_47c5ac;
        case 0x47c5b0u: goto label_47c5b0;
        case 0x47c5b4u: goto label_47c5b4;
        case 0x47c5b8u: goto label_47c5b8;
        case 0x47c5bcu: goto label_47c5bc;
        case 0x47c5c0u: goto label_47c5c0;
        case 0x47c5c4u: goto label_47c5c4;
        case 0x47c5c8u: goto label_47c5c8;
        case 0x47c5ccu: goto label_47c5cc;
        case 0x47c5d0u: goto label_47c5d0;
        case 0x47c5d4u: goto label_47c5d4;
        case 0x47c5d8u: goto label_47c5d8;
        case 0x47c5dcu: goto label_47c5dc;
        case 0x47c5e0u: goto label_47c5e0;
        case 0x47c5e4u: goto label_47c5e4;
        case 0x47c5e8u: goto label_47c5e8;
        case 0x47c5ecu: goto label_47c5ec;
        case 0x47c5f0u: goto label_47c5f0;
        case 0x47c5f4u: goto label_47c5f4;
        case 0x47c5f8u: goto label_47c5f8;
        case 0x47c5fcu: goto label_47c5fc;
        case 0x47c600u: goto label_47c600;
        case 0x47c604u: goto label_47c604;
        default: break;
    }

    ctx->pc = 0x47c518u;

label_47c518:
    // 0x47c518: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x47c518u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_47c51c:
    // 0x47c51c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x47c51cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_47c520:
    // 0x47c520: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x47c520u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_47c524:
    // 0x47c524: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x47c524u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_47c528:
    // 0x47c528: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x47c528u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_47c52c:
    // 0x47c52c: 0x8c8426a4  lw          $a0, 0x26A4($a0)
    ctx->pc = 0x47c52cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 9892)));
label_47c530:
    // 0x47c530: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x47c530u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_47c534:
    // 0x47c534: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x47c534u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_47c538:
    // 0x47c538: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x47c538u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_47c53c:
    // 0x47c53c: 0xc1d46e6  jal         func_751B98
label_47c540:
    if (ctx->pc == 0x47C540u) {
        ctx->pc = 0x47C544u;
        goto label_47c544;
    }
    ctx->pc = 0x47C53Cu;
    SET_GPR_U32(ctx, 31, 0x47C544u);
    ctx->pc = 0x751B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x751B98u, 0x47C53Cu, 0x47C544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47C544u;
label_47c544:
    // 0x47c544: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x47c544u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_47c548:
    // 0x47c548: 0x12600028  beqz        $s3, . + 4 + (0x28 << 2)
label_47c54c:
    if (ctx->pc == 0x47C54Cu) {
        ctx->pc = 0x47C54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47C548u;
        // 0x47c54c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x47C550u;
        goto label_47c550;
    }
    ctx->pc = 0x47C548u;
    {
        const bool branch_taken_0x47c548 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x47C54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47C548u;
        // 0x47c54c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47c548) {
            ctx->pc = 0x47C5ECu;
            goto label_47c5ec;
        }
    }
    ctx->pc = 0x47C550u;
label_47c550:
    // 0x47c550: 0xc1d252e  jal         func_7494B8
label_47c554:
    if (ctx->pc == 0x47C554u) {
        ctx->pc = 0x47C554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47C550u;
        // 0x47c554: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x47C558u;
        goto label_47c558;
    }
    ctx->pc = 0x47C550u;
    SET_GPR_U32(ctx, 31, 0x47C558u);
    ctx->pc = 0x47C554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47C550u;
    // 0x47c554: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7494B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7494B8u, 0x47C550u, 0x47C558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47C558u;
label_47c558:
    // 0x47c558: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x47c558u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_47c55c:
    // 0x47c55c: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
label_47c560:
    if (ctx->pc == 0x47C560u) {
        ctx->pc = 0x47C560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47C55Cu;
        // 0x47c560: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x47C564u;
        goto label_47c564;
    }
    ctx->pc = 0x47C55Cu;
    {
        const bool branch_taken_0x47c55c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x47C560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47C55Cu;
        // 0x47c560: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47c55c) {
            ctx->pc = 0x47C57Cu;
            goto label_47c57c;
        }
    }
    ctx->pc = 0x47C564u;
label_47c564:
    // 0x47c564: 0xc1d4798  jal         func_751E60
label_47c568:
    if (ctx->pc == 0x47C568u) {
        ctx->pc = 0x47C56Cu;
        goto label_47c56c;
    }
    ctx->pc = 0x47C564u;
    SET_GPR_U32(ctx, 31, 0x47C56Cu);
    ctx->pc = 0x751E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x751E60u, 0x47C564u, 0x47C56Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47C56Cu;
label_47c56c:
    // 0x47c56c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x47c56cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_47c570:
    // 0x47c570: 0xc1d252e  jal         func_7494B8
label_47c574:
    if (ctx->pc == 0x47C574u) {
        ctx->pc = 0x47C574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47C570u;
        // 0x47c574: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x47C578u;
        goto label_47c578;
    }
    ctx->pc = 0x47C570u;
    SET_GPR_U32(ctx, 31, 0x47C578u);
    ctx->pc = 0x47C574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47C570u;
    // 0x47c574: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7494B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7494B8u, 0x47C570u, 0x47C578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47C578u;
label_47c578:
    // 0x47c578: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x47c578u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_47c57c:
    // 0x47c57c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x47c57cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_47c580:
    // 0x47c580: 0x8c84269c  lw          $a0, 0x269C($a0)
    ctx->pc = 0x47c580u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 9884)));
label_47c584:
    // 0x47c584: 0xc1eceae  jal         func_7B3AB8
label_47c588:
    if (ctx->pc == 0x47C588u) {
        ctx->pc = 0x47C588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47C584u;
        // 0x47c588: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x47C58Cu;
        goto label_47c58c;
    }
    ctx->pc = 0x47C584u;
    SET_GPR_U32(ctx, 31, 0x47C58Cu);
    ctx->pc = 0x47C588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47C584u;
    // 0x47c588: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3AB8u, 0x47C584u, 0x47C58Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47C58Cu;
label_47c58c:
    // 0x47c58c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x47c58cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_47c590:
    // 0x47c590: 0x1200000d  beqz        $s0, . + 4 + (0xD << 2)
label_47c594:
    if (ctx->pc == 0x47C594u) {
        ctx->pc = 0x47C598u;
        goto label_47c598;
    }
    ctx->pc = 0x47C590u;
    {
        const bool branch_taken_0x47c590 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x47c590) {
            ctx->pc = 0x47C5C8u;
            goto label_47c5c8;
        }
    }
    ctx->pc = 0x47C598u;
label_47c598:
    // 0x47c598: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x47c598u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_47c59c:
    // 0x47c59c: 0x0  nop
    ctx->pc = 0x47c59cu;
    // NOP
label_47c5a0:
    // 0x47c5a0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x47c5a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_47c5a4:
    // 0x47c5a4: 0x40f809  jalr        $v0
label_47c5a8:
    if (ctx->pc == 0x47C5A8u) {
        ctx->pc = 0x47C5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47C5A4u;
        // 0x47c5a8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x47C5ACu;
        goto label_47c5ac;
    }
    ctx->pc = 0x47C5A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x47C5ACu);
        ctx->pc = 0x47C5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47C5A4u;
        // 0x47c5a8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47C5A4u, 0x47C5ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x47C5ACu;
label_47c5ac:
    // 0x47c5ac: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x47c5acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_47c5b0:
    // 0x47c5b0: 0x8c84269c  lw          $a0, 0x269C($a0)
    ctx->pc = 0x47c5b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 9884)));
label_47c5b4:
    // 0x47c5b4: 0xc1ecf2a  jal         func_7B3CA8
label_47c5b8:
    if (ctx->pc == 0x47C5B8u) {
        ctx->pc = 0x47C5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47C5B4u;
        // 0x47c5b8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x47C5BCu;
        goto label_47c5bc;
    }
    ctx->pc = 0x47C5B4u;
    SET_GPR_U32(ctx, 31, 0x47C5BCu);
    ctx->pc = 0x47C5B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47C5B4u;
    // 0x47c5b8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3CA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3CA8u, 0x47C5B4u, 0x47C5BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47C5BCu;
label_47c5bc:
    // 0x47c5bc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x47c5bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_47c5c0:
    // 0x47c5c0: 0x5600fff7  bnel        $s0, $zero, . + 4 + (-0x9 << 2)
label_47c5c4:
    if (ctx->pc == 0x47C5C4u) {
        ctx->pc = 0x47C5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47C5C0u;
        // 0x47c5c4: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x47C5C8u;
        goto label_47c5c8;
    }
    ctx->pc = 0x47C5C0u;
    {
        const bool branch_taken_0x47c5c0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x47c5c0) {
            ctx->pc = 0x47C5C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x47C5C0u;
            // 0x47c5c4: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x47C5A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_47c5a0;
        }
    }
    ctx->pc = 0x47C5C8u;
label_47c5c8:
    // 0x47c5c8: 0x12400003  beqz        $s2, . + 4 + (0x3 << 2)
label_47c5cc:
    if (ctx->pc == 0x47C5CCu) {
        ctx->pc = 0x47C5D0u;
        goto label_47c5d0;
    }
    ctx->pc = 0x47C5C8u;
    {
        const bool branch_taken_0x47c5c8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x47c5c8) {
            ctx->pc = 0x47C5D8u;
            goto label_47c5d8;
        }
    }
    ctx->pc = 0x47C5D0u;
label_47c5d0:
    // 0x47c5d0: 0xc1d2542  jal         func_749508
label_47c5d4:
    if (ctx->pc == 0x47C5D4u) {
        ctx->pc = 0x47C5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47C5D0u;
        // 0x47c5d4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x47C5D8u;
        goto label_47c5d8;
    }
    ctx->pc = 0x47C5D0u;
    SET_GPR_U32(ctx, 31, 0x47C5D8u);
    ctx->pc = 0x47C5D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47C5D0u;
    // 0x47c5d4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749508u, 0x47C5D0u, 0x47C5D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47C5D8u;
label_47c5d8:
    // 0x47c5d8: 0xc1d2542  jal         func_749508
label_47c5dc:
    if (ctx->pc == 0x47C5DCu) {
        ctx->pc = 0x47C5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47C5D8u;
        // 0x47c5dc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x47C5E0u;
        goto label_47c5e0;
    }
    ctx->pc = 0x47C5D8u;
    SET_GPR_U32(ctx, 31, 0x47C5E0u);
    ctx->pc = 0x47C5DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47C5D8u;
    // 0x47c5dc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749508u, 0x47C5D8u, 0x47C5E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47C5E0u;
label_47c5e0:
    // 0x47c5e0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x47c5e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_47c5e4:
    // 0x47c5e4: 0xc1d4696  jal         func_751A58
label_47c5e8:
    if (ctx->pc == 0x47C5E8u) {
        ctx->pc = 0x47C5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47C5E4u;
        // 0x47c5e8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x47C5ECu;
        goto label_47c5ec;
    }
    ctx->pc = 0x47C5E4u;
    SET_GPR_U32(ctx, 31, 0x47C5ECu);
    ctx->pc = 0x47C5E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47C5E4u;
    // 0x47c5e8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x751A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x751A58u, 0x47C5E4u, 0x47C5ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47C5ECu;
label_47c5ec:
    // 0x47c5ec: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x47c5ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_47c5f0:
    // 0x47c5f0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x47c5f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_47c5f4:
    // 0x47c5f4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x47c5f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_47c5f8:
    // 0x47c5f8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x47c5f8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_47c5fc:
    // 0x47c5fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x47c5fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_47c600:
    // 0x47c600: 0x3e00008  jr          $ra
label_47c604:
    if (ctx->pc == 0x47C604u) {
        ctx->pc = 0x47C604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47C600u;
        // 0x47c604: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x47C608u;
        goto label_fallthrough_0x47c600;
    }
    ctx->pc = 0x47C600u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47C604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47C600u;
        // 0x47c604: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47C600u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x47c600:
    ctx->pc = 0x47C608u;
}
