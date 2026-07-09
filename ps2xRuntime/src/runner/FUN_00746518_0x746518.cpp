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

// Function: FUN_00746518
// Address: 0x746518 - 0x746600
void FUN_00746518_0x746518(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00746518_0x746518");
#endif

    switch (ctx->pc) {
        case 0x746518u: goto label_746518;
        case 0x74651cu: goto label_74651c;
        case 0x746520u: goto label_746520;
        case 0x746524u: goto label_746524;
        case 0x746528u: goto label_746528;
        case 0x74652cu: goto label_74652c;
        case 0x746530u: goto label_746530;
        case 0x746534u: goto label_746534;
        case 0x746538u: goto label_746538;
        case 0x74653cu: goto label_74653c;
        case 0x746540u: goto label_746540;
        case 0x746544u: goto label_746544;
        case 0x746548u: goto label_746548;
        case 0x74654cu: goto label_74654c;
        case 0x746550u: goto label_746550;
        case 0x746554u: goto label_746554;
        case 0x746558u: goto label_746558;
        case 0x74655cu: goto label_74655c;
        case 0x746560u: goto label_746560;
        case 0x746564u: goto label_746564;
        case 0x746568u: goto label_746568;
        case 0x74656cu: goto label_74656c;
        case 0x746570u: goto label_746570;
        case 0x746574u: goto label_746574;
        case 0x746578u: goto label_746578;
        case 0x74657cu: goto label_74657c;
        case 0x746580u: goto label_746580;
        case 0x746584u: goto label_746584;
        case 0x746588u: goto label_746588;
        case 0x74658cu: goto label_74658c;
        case 0x746590u: goto label_746590;
        case 0x746594u: goto label_746594;
        case 0x746598u: goto label_746598;
        case 0x74659cu: goto label_74659c;
        case 0x7465a0u: goto label_7465a0;
        case 0x7465a4u: goto label_7465a4;
        case 0x7465a8u: goto label_7465a8;
        case 0x7465acu: goto label_7465ac;
        case 0x7465b0u: goto label_7465b0;
        case 0x7465b4u: goto label_7465b4;
        case 0x7465b8u: goto label_7465b8;
        case 0x7465bcu: goto label_7465bc;
        case 0x7465c0u: goto label_7465c0;
        case 0x7465c4u: goto label_7465c4;
        case 0x7465c8u: goto label_7465c8;
        case 0x7465ccu: goto label_7465cc;
        case 0x7465d0u: goto label_7465d0;
        case 0x7465d4u: goto label_7465d4;
        case 0x7465d8u: goto label_7465d8;
        case 0x7465dcu: goto label_7465dc;
        case 0x7465e0u: goto label_7465e0;
        case 0x7465e4u: goto label_7465e4;
        case 0x7465e8u: goto label_7465e8;
        case 0x7465ecu: goto label_7465ec;
        case 0x7465f0u: goto label_7465f0;
        case 0x7465f4u: goto label_7465f4;
        case 0x7465f8u: goto label_7465f8;
        case 0x7465fcu: goto label_7465fc;
        default: break;
    }

    ctx->pc = 0x746518u;

label_746518:
    // 0x746518: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x746518u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_74651c:
    // 0x74651c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x74651cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_746520:
    // 0x746520: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x746520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_746524:
    // 0x746524: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x746524u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_746528:
    // 0x746528: 0x10a30020  beq         $a1, $v1, . + 4 + (0x20 << 2)
label_74652c:
    if (ctx->pc == 0x74652Cu) {
        ctx->pc = 0x74652Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746528u;
        // 0x74652c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746530u;
        goto label_746530;
    }
    ctx->pc = 0x746528u;
    {
        const bool branch_taken_0x746528 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        ctx->pc = 0x74652Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746528u;
        // 0x74652c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x746528) {
            ctx->pc = 0x7465ACu;
            goto label_7465ac;
        }
    }
    ctx->pc = 0x746530u;
label_746530:
    // 0x746530: 0x28a20002  slti        $v0, $a1, 0x2
    ctx->pc = 0x746530u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2) ? 1 : 0);
label_746534:
    // 0x746534: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_746538:
    if (ctx->pc == 0x746538u) {
        ctx->pc = 0x746538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746534u;
        // 0x746538: 0x28a20004  slti        $v0, $a1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x74653Cu;
        goto label_74653c;
    }
    ctx->pc = 0x746534u;
    {
        const bool branch_taken_0x746534 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x746534) {
            ctx->pc = 0x746538u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x746534u;
            // 0x746538: 0x28a20004  slti        $v0, $a1, 0x4 (Delay Slot)
            SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x74654Cu;
            goto label_74654c;
        }
    }
    ctx->pc = 0x74653Cu;
label_74653c:
    // 0x74653c: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
label_746540:
    if (ctx->pc == 0x746540u) {
        ctx->pc = 0x746540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74653Cu;
        // 0x746540: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746544u;
        goto label_746544;
    }
    ctx->pc = 0x74653Cu;
    {
        const bool branch_taken_0x74653c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x746540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74653Cu;
        // 0x746540: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74653c) {
            ctx->pc = 0x74655Cu;
            goto label_74655c;
        }
    }
    ctx->pc = 0x746544u;
label_746544:
    // 0x746544: 0x1000002c  b           . + 4 + (0x2C << 2)
label_746548:
    if (ctx->pc == 0x746548u) {
        ctx->pc = 0x746548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746544u;
        // 0x746548: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x74654Cu;
        goto label_74654c;
    }
    ctx->pc = 0x746544u;
    {
        const bool branch_taken_0x746544 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x746548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746544u;
        // 0x746548: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x746544) {
            ctx->pc = 0x7465F8u;
            goto label_7465f8;
        }
    }
    ctx->pc = 0x74654Cu;
label_74654c:
    // 0x74654c: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
label_746550:
    if (ctx->pc == 0x746550u) {
        ctx->pc = 0x746550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74654Cu;
        // 0x746550: 0x8f83cd9c  lw          $v1, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746554u;
        goto label_746554;
    }
    ctx->pc = 0x74654Cu;
    {
        const bool branch_taken_0x74654c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x746550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74654Cu;
        // 0x746550: 0x8f83cd9c  lw          $v1, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74654c) {
            ctx->pc = 0x7465F0u;
            goto label_7465f0;
        }
    }
    ctx->pc = 0x746554u;
label_746554:
    // 0x746554: 0x10000005  b           . + 4 + (0x5 << 2)
label_746558:
    if (ctx->pc == 0x746558u) {
        ctx->pc = 0x746558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746554u;
        // 0x746558: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x74655Cu;
        goto label_74655c;
    }
    ctx->pc = 0x746554u;
    {
        const bool branch_taken_0x746554 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x746558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746554u;
        // 0x746558: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x746554) {
            ctx->pc = 0x74656Cu;
            goto label_74656c;
        }
    }
    ctx->pc = 0x74655Cu;
label_74655c:
    // 0x74655c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x74655cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_746560:
    // 0x746560: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x746560u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294944012)));
label_746564:
    // 0x746564: 0x10000022  b           . + 4 + (0x22 << 2)
label_746568:
    if (ctx->pc == 0x746568u) {
        ctx->pc = 0x746568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746564u;
        // 0x746568: 0xac430004  sw          $v1, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x74656Cu;
        goto label_74656c;
    }
    ctx->pc = 0x746564u;
    {
        const bool branch_taken_0x746564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x746568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746564u;
        // 0x746568: 0xac430004  sw          $v1, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x746564) {
            ctx->pc = 0x7465F0u;
            goto label_7465f0;
        }
    }
    ctx->pc = 0x74656Cu;
label_74656c:
    // 0x74656c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x74656cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_746570:
    // 0x746570: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x746570u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_746574:
    // 0x746574: 0xc1d183a  jal         func_7460E8
label_746578:
    if (ctx->pc == 0x746578u) {
        ctx->pc = 0x746578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746574u;
        // 0x746578: 0xac620004  sw          $v0, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x74657Cu;
        goto label_74657c;
    }
    ctx->pc = 0x746574u;
    SET_GPR_U32(ctx, 31, 0x74657Cu);
    ctx->pc = 0x746578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x746574u;
    // 0x746578: 0xac620004  sw          $v0, 0x4($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7460E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7460E8u, 0x746574u, 0x74657Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74657Cu;
label_74657c:
    // 0x74657c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x74657cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_746580:
    // 0x746580: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x746580u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_746584:
    // 0x746584: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x746584u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_746588:
    // 0x746588: 0x60f809  jalr        $v1
label_74658c:
    if (ctx->pc == 0x74658Cu) {
        ctx->pc = 0x74658Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746588u;
        // 0x74658c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746590u;
        goto label_746590;
    }
    ctx->pc = 0x746588u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x746590u);
        ctx->pc = 0x74658Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746588u;
        // 0x74658c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x746588u, 0x746590u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x746590u;
label_746590:
    // 0x746590: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x746590u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_746594:
    // 0x746594: 0x8c84a518  lw          $a0, -0x5AE8($a0)
    ctx->pc = 0x746594u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294944024)));
label_746598:
    // 0x746598: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x746598u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_74659c:
    // 0x74659c: 0xc1d1fc0  jal         func_747F00
label_7465a0:
    if (ctx->pc == 0x7465A0u) {
        ctx->pc = 0x7465A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74659Cu;
        // 0x7465a0: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7465A4u;
        goto label_7465a4;
    }
    ctx->pc = 0x74659Cu;
    SET_GPR_U32(ctx, 31, 0x7465A4u);
    ctx->pc = 0x7465A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74659Cu;
    // 0x7465a0: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x747F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x747F00u, 0x74659Cu, 0x7465A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7465A4u;
label_7465a4:
    // 0x7465a4: 0x10000013  b           . + 4 + (0x13 << 2)
label_7465a8:
    if (ctx->pc == 0x7465A8u) {
        ctx->pc = 0x7465A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7465A4u;
        // 0x7465a8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7465ACu;
        goto label_7465ac;
    }
    ctx->pc = 0x7465A4u;
    {
        const bool branch_taken_0x7465a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7465A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7465A4u;
        // 0x7465a8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7465a4) {
            ctx->pc = 0x7465F4u;
            goto label_7465f4;
        }
    }
    ctx->pc = 0x7465ACu;
label_7465ac:
    // 0x7465ac: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x7465acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
label_7465b0:
    // 0x7465b0: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x7465b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294944012)));
label_7465b4:
    // 0x7465b4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x7465b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_7465b8:
    // 0x7465b8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7465b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7465bc:
    // 0x7465bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7465bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7465c0:
    // 0x7465c0: 0xc1d183a  jal         func_7460E8
label_7465c4:
    if (ctx->pc == 0x7465C4u) {
        ctx->pc = 0x7465C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7465C0u;
        // 0x7465c4: 0xac620004  sw          $v0, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7465C8u;
        goto label_7465c8;
    }
    ctx->pc = 0x7465C0u;
    SET_GPR_U32(ctx, 31, 0x7465C8u);
    ctx->pc = 0x7465C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7465C0u;
    // 0x7465c4: 0xac620004  sw          $v0, 0x4($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7460E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7460E8u, 0x7465C0u, 0x7465C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7465C8u;
label_7465c8:
    // 0x7465c8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x7465c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_7465cc:
    // 0x7465cc: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x7465ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_7465d0:
    // 0x7465d0: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x7465d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_7465d4:
    // 0x7465d4: 0x60f809  jalr        $v1
label_7465d8:
    if (ctx->pc == 0x7465D8u) {
        ctx->pc = 0x7465D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7465D4u;
        // 0x7465d8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7465DCu;
        goto label_7465dc;
    }
    ctx->pc = 0x7465D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7465DCu);
        ctx->pc = 0x7465D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7465D4u;
        // 0x7465d8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7465D4u, 0x7465DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7465DCu;
label_7465dc:
    // 0x7465dc: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x7465dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_7465e0:
    // 0x7465e0: 0x8c84a518  lw          $a0, -0x5AE8($a0)
    ctx->pc = 0x7465e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294944024)));
label_7465e4:
    // 0x7465e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7465e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7465e8:
    // 0x7465e8: 0xc1d1fc0  jal         func_747F00
label_7465ec:
    if (ctx->pc == 0x7465ECu) {
        ctx->pc = 0x7465ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7465E8u;
        // 0x7465ec: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7465F0u;
        goto label_7465f0;
    }
    ctx->pc = 0x7465E8u;
    SET_GPR_U32(ctx, 31, 0x7465F0u);
    ctx->pc = 0x7465ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7465E8u;
    // 0x7465ec: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x747F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x747F00u, 0x7465E8u, 0x7465F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7465F0u;
label_7465f0:
    // 0x7465f0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7465f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7465f4:
    // 0x7465f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7465f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7465f8:
    // 0x7465f8: 0x3e00008  jr          $ra
label_7465fc:
    if (ctx->pc == 0x7465FCu) {
        ctx->pc = 0x7465FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7465F8u;
        // 0x7465fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746600u;
        goto label_fallthrough_0x7465f8;
    }
    ctx->pc = 0x7465F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7465FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7465F8u;
        // 0x7465fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7465F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7465f8:
    ctx->pc = 0x746600u;
}
