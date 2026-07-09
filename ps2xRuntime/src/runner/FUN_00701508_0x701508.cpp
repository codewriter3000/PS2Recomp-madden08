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

// Function: FUN_00701508
// Address: 0x701508 - 0x701780
void FUN_00701508_0x701508(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00701508_0x701508");
#endif

    switch (ctx->pc) {
        case 0x70151cu: goto label_70151c;
        case 0x701524u: goto label_701524;
        case 0x701550u: goto label_701550;
        case 0x701560u: goto label_701560;
        case 0x701570u: goto label_701570;
        case 0x701580u: goto label_701580;
        case 0x701590u: goto label_701590;
        case 0x7015a0u: goto label_7015a0;
        case 0x7015b0u: goto label_7015b0;
        case 0x7015c0u: goto label_7015c0;
        case 0x7015d0u: goto label_7015d0;
        case 0x7015e0u: goto label_7015e0;
        case 0x701600u: goto label_701600;
        case 0x701610u: goto label_701610;
        case 0x701628u: goto label_701628;
        case 0x701638u: goto label_701638;
        case 0x701644u: goto label_701644;
        case 0x701654u: goto label_701654;
        case 0x701660u: goto label_701660;
        case 0x701674u: goto label_701674;
        case 0x701684u: goto label_701684;
        case 0x701694u: goto label_701694;
        case 0x70169cu: goto label_70169c;
        case 0x7016acu: goto label_7016ac;
        case 0x7016c4u: goto label_7016c4;
        case 0x7016ccu: goto label_7016cc;
        case 0x7016dcu: goto label_7016dc;
        case 0x7016f4u: goto label_7016f4;
        case 0x70170cu: goto label_70170c;
        case 0x701718u: goto label_701718;
        case 0x701728u: goto label_701728;
        case 0x701730u: goto label_701730;
        case 0x701748u: goto label_701748;
        case 0x701758u: goto label_701758;
        case 0x701768u: goto label_701768;
        case 0x701770u: goto label_701770;
        default: break;
    }

    ctx->pc = 0x701508u;

    // 0x701508: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x701508u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x70150c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x70150cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x701510: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x701510u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x701514: 0xc1a20fa  jal         func_6883E8
    ctx->pc = 0x701514u;
    SET_GPR_U32(ctx, 31, 0x70151Cu);
    ctx->pc = 0x701518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x701514u;
    // 0x701518: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6883E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6883E8u, 0x701514u, 0x70151Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70151Cu;
label_70151c:
    // 0x70151c: 0xc1c0712  jal         func_701C48
    ctx->pc = 0x70151Cu;
    SET_GPR_U32(ctx, 31, 0x701524u);
    ctx->pc = 0x701520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70151Cu;
    // 0x701520: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C48u, 0x70151Cu, 0x701524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701524u;
label_701524:
    // 0x701524: 0x2e02001a  sltiu       $v0, $s0, 0x1A
    ctx->pc = 0x701524u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x701528: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x701528u;
    {
        const bool branch_taken_0x701528 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x70152Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x701528u;
        // 0x70152c: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x701528) {
            ctx->pc = 0x7015E8u;
            goto label_7015e8;
        }
    }
    ctx->pc = 0x701530u;
    // 0x701530: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x701530u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x701534: 0x24423900  addiu       $v0, $v0, 0x3900
    ctx->pc = 0x701534u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14592));
    // 0x701538: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x701538u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x70153c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x70153cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x701540: 0x800008  jr          $a0
    ctx->pc = 0x701540u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x701548u: goto label_701548;
            case 0x701558u: goto label_701558;
            case 0x701568u: goto label_701568;
            case 0x701578u: goto label_701578;
            case 0x701588u: goto label_701588;
            case 0x701598u: goto label_701598;
            case 0x7015A8u: goto label_7015a8;
            case 0x7015B8u: goto label_7015b8;
            case 0x7015C8u: goto label_7015c8;
            case 0x7015D8u: goto label_7015d8;
            case 0x7015E8u: goto label_7015e8;
            case 0x70166Cu: goto label_70166c;
            case 0x701768u: goto label_701768;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x701540u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x701548u;
label_701548:
    // 0x701548: 0xc1c0226  jal         func_700898
    ctx->pc = 0x701548u;
    SET_GPR_U32(ctx, 31, 0x701550u);
    ctx->pc = 0x700898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x700898u, 0x701548u, 0x701550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701550u;
label_701550:
    // 0x701550: 0x10000085  b           . + 4 + (0x85 << 2)
    ctx->pc = 0x701550u;
    {
        const bool branch_taken_0x701550 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x701550) {
            ctx->pc = 0x701768u;
            goto label_701768;
        }
    }
    ctx->pc = 0x701558u;
label_701558:
    // 0x701558: 0xc1c03ee  jal         func_700FB8
    ctx->pc = 0x701558u;
    SET_GPR_U32(ctx, 31, 0x701560u);
    ctx->pc = 0x700FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x700FB8u, 0x701558u, 0x701560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701560u;
label_701560:
    // 0x701560: 0x10000081  b           . + 4 + (0x81 << 2)
    ctx->pc = 0x701560u;
    {
        const bool branch_taken_0x701560 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x701560) {
            ctx->pc = 0x701768u;
            goto label_701768;
        }
    }
    ctx->pc = 0x701568u;
label_701568:
    // 0x701568: 0xc1c041e  jal         func_701078
    ctx->pc = 0x701568u;
    SET_GPR_U32(ctx, 31, 0x701570u);
    ctx->pc = 0x701078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701078u, 0x701568u, 0x701570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701570u;
label_701570:
    // 0x701570: 0x1000007d  b           . + 4 + (0x7D << 2)
    ctx->pc = 0x701570u;
    {
        const bool branch_taken_0x701570 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x701570) {
            ctx->pc = 0x701768u;
            goto label_701768;
        }
    }
    ctx->pc = 0x701578u;
label_701578:
    // 0x701578: 0xc1c02ce  jal         func_700B38
    ctx->pc = 0x701578u;
    SET_GPR_U32(ctx, 31, 0x701580u);
    ctx->pc = 0x700B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x700B38u, 0x701578u, 0x701580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701580u;
label_701580:
    // 0x701580: 0x10000079  b           . + 4 + (0x79 << 2)
    ctx->pc = 0x701580u;
    {
        const bool branch_taken_0x701580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x701580) {
            ctx->pc = 0x701768u;
            goto label_701768;
        }
    }
    ctx->pc = 0x701588u;
label_701588:
    // 0x701588: 0xc1c044e  jal         func_701138
    ctx->pc = 0x701588u;
    SET_GPR_U32(ctx, 31, 0x701590u);
    ctx->pc = 0x701138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701138u, 0x701588u, 0x701590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701590u;
label_701590:
    // 0x701590: 0x10000075  b           . + 4 + (0x75 << 2)
    ctx->pc = 0x701590u;
    {
        const bool branch_taken_0x701590 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x701590) {
            ctx->pc = 0x701768u;
            goto label_701768;
        }
    }
    ctx->pc = 0x701598u;
label_701598:
    // 0x701598: 0xc1c0496  jal         func_701258
    ctx->pc = 0x701598u;
    SET_GPR_U32(ctx, 31, 0x7015A0u);
    ctx->pc = 0x701258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701258u, 0x701598u, 0x7015A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7015A0u;
label_7015a0:
    // 0x7015a0: 0x10000071  b           . + 4 + (0x71 << 2)
    ctx->pc = 0x7015A0u;
    {
        const bool branch_taken_0x7015a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7015a0) {
            ctx->pc = 0x701768u;
            goto label_701768;
        }
    }
    ctx->pc = 0x7015A8u;
label_7015a8:
    // 0x7015a8: 0xc1c04c6  jal         func_701318
    ctx->pc = 0x7015A8u;
    SET_GPR_U32(ctx, 31, 0x7015B0u);
    ctx->pc = 0x701318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701318u, 0x7015A8u, 0x7015B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7015B0u;
label_7015b0:
    // 0x7015b0: 0x1000006d  b           . + 4 + (0x6D << 2)
    ctx->pc = 0x7015B0u;
    {
        const bool branch_taken_0x7015b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7015b0) {
            ctx->pc = 0x701768u;
            goto label_701768;
        }
    }
    ctx->pc = 0x7015B8u;
label_7015b8:
    // 0x7015b8: 0xc1c04d4  jal         func_701350
    ctx->pc = 0x7015B8u;
    SET_GPR_U32(ctx, 31, 0x7015C0u);
    ctx->pc = 0x701350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701350u, 0x7015B8u, 0x7015C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7015C0u;
label_7015c0:
    // 0x7015c0: 0x10000069  b           . + 4 + (0x69 << 2)
    ctx->pc = 0x7015C0u;
    {
        const bool branch_taken_0x7015c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7015c0) {
            ctx->pc = 0x701768u;
            goto label_701768;
        }
    }
    ctx->pc = 0x7015C8u;
label_7015c8:
    // 0x7015c8: 0xc1c0504  jal         func_701410
    ctx->pc = 0x7015C8u;
    SET_GPR_U32(ctx, 31, 0x7015D0u);
    ctx->pc = 0x701410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701410u, 0x7015C8u, 0x7015D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7015D0u;
label_7015d0:
    // 0x7015d0: 0x10000065  b           . + 4 + (0x65 << 2)
    ctx->pc = 0x7015D0u;
    {
        const bool branch_taken_0x7015d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7015d0) {
            ctx->pc = 0x701768u;
            goto label_701768;
        }
    }
    ctx->pc = 0x7015D8u;
label_7015d8:
    // 0x7015d8: 0xc1c028e  jal         func_700A38
    ctx->pc = 0x7015D8u;
    SET_GPR_U32(ctx, 31, 0x7015E0u);
    ctx->pc = 0x700A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x700A38u, 0x7015D8u, 0x7015E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7015E0u;
label_7015e0:
    // 0x7015e0: 0x10000061  b           . + 4 + (0x61 << 2)
    ctx->pc = 0x7015E0u;
    {
        const bool branch_taken_0x7015e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7015e0) {
            ctx->pc = 0x701768u;
            goto label_701768;
        }
    }
    ctx->pc = 0x7015E8u;
label_7015e8:
    // 0x7015e8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x7015e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x7015ec: 0x8c42e130  lw          $v0, -0x1ED0($v0)
    ctx->pc = 0x7015ecu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E130u));
    // 0x7015f0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7015F0u;
    {
        const bool branch_taken_0x7015f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7015f0) {
            ctx->pc = 0x701608u;
            goto label_701608;
        }
    }
    ctx->pc = 0x7015F8u;
    // 0x7015f8: 0xc1c050c  jal         func_701430
    ctx->pc = 0x7015F8u;
    SET_GPR_U32(ctx, 31, 0x701600u);
    ctx->pc = 0x701430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701430u, 0x7015F8u, 0x701600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701600u;
label_701600:
    // 0x701600: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x701600u;
    {
        const bool branch_taken_0x701600 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x701600) {
            ctx->pc = 0x701768u;
            goto label_701768;
        }
    }
    ctx->pc = 0x701608u;
label_701608:
    // 0x701608: 0xc154c7a  jal         func_5531E8
    ctx->pc = 0x701608u;
    SET_GPR_U32(ctx, 31, 0x701610u);
    ctx->pc = 0x5531E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5531E8u, 0x701608u, 0x701610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701610u;
label_701610:
    // 0x701610: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x701610u;
    {
        const bool branch_taken_0x701610 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x701614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x701610u;
        // 0x701614: 0x8f82cd90  lw          $v0, -0x3270($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954384)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x701610) {
            ctx->pc = 0x701620u;
            goto label_701620;
        }
    }
    ctx->pc = 0x701618u;
    // 0x701618: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x701618u;
    {
        const bool branch_taken_0x701618 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x701618) {
            ctx->pc = 0x701630u;
            goto label_701630;
        }
    }
    ctx->pc = 0x701620u;
label_701620:
    // 0x701620: 0xc1c01b0  jal         func_7006C0
    ctx->pc = 0x701620u;
    SET_GPR_U32(ctx, 31, 0x701628u);
    ctx->pc = 0x7006C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7006C0u, 0x701620u, 0x701628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701628u;
label_701628:
    // 0x701628: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x701628u;
    {
        const bool branch_taken_0x701628 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x701628) {
            ctx->pc = 0x701768u;
            goto label_701768;
        }
    }
    ctx->pc = 0x701630u;
label_701630:
    // 0x701630: 0xc120878  jal         func_4821E0
    ctx->pc = 0x701630u;
    SET_GPR_U32(ctx, 31, 0x701638u);
    ctx->pc = 0x4821E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4821E0u, 0x701630u, 0x701638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701638u;
label_701638:
    // 0x701638: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x701638u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70163c: 0xc1eed72  jal         func_7BB5C8
    ctx->pc = 0x70163Cu;
    SET_GPR_U32(ctx, 31, 0x701644u);
    ctx->pc = 0x701640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70163Cu;
    // 0x701640: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB5C8u, 0x70163Cu, 0x701644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701644u;
label_701644:
    // 0x701644: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x701644u;
    {
        const bool branch_taken_0x701644 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x701644) {
            ctx->pc = 0x70167Cu;
            goto label_70167c;
        }
    }
    ctx->pc = 0x70164Cu;
    // 0x70164c: 0xc120878  jal         func_4821E0
    ctx->pc = 0x70164Cu;
    SET_GPR_U32(ctx, 31, 0x701654u);
    ctx->pc = 0x4821E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4821E0u, 0x70164Cu, 0x701654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701654u;
label_701654:
    // 0x701654: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x701654u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x701658: 0xc1eed7c  jal         func_7BB5F0
    ctx->pc = 0x701658u;
    SET_GPR_U32(ctx, 31, 0x701660u);
    ctx->pc = 0x70165Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x701658u;
    // 0x70165c: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB5F0u, 0x701658u, 0x701660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701660u;
label_701660:
    // 0x701660: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x701660u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x701664: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x701664u;
    {
        const bool branch_taken_0x701664 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x701664) {
            ctx->pc = 0x70167Cu;
            goto label_70167c;
        }
    }
    ctx->pc = 0x70166Cu;
label_70166c:
    // 0x70166c: 0xc1c052e  jal         func_7014B8
    ctx->pc = 0x70166Cu;
    SET_GPR_U32(ctx, 31, 0x701674u);
    ctx->pc = 0x7014B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7014B8u, 0x70166Cu, 0x701674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701674u;
label_701674:
    // 0x701674: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x701674u;
    {
        const bool branch_taken_0x701674 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x701674) {
            ctx->pc = 0x701768u;
            goto label_701768;
        }
    }
    ctx->pc = 0x70167Cu;
label_70167c:
    // 0x70167c: 0xc11b7e4  jal         func_46DF90
    ctx->pc = 0x70167Cu;
    SET_GPR_U32(ctx, 31, 0x701684u);
    ctx->pc = 0x46DF90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46DF90u, 0x70167Cu, 0x701684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701684u;
label_701684:
    // 0x701684: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x701684u;
    {
        const bool branch_taken_0x701684 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x701684) {
            ctx->pc = 0x7016A4u;
            goto label_7016a4;
        }
    }
    ctx->pc = 0x70168Cu;
    // 0x70168c: 0xc1c01b0  jal         func_7006C0
    ctx->pc = 0x70168Cu;
    SET_GPR_U32(ctx, 31, 0x701694u);
    ctx->pc = 0x7006C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7006C0u, 0x70168Cu, 0x701694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701694u;
label_701694:
    // 0x701694: 0xc11b7e2  jal         func_46DF88
    ctx->pc = 0x701694u;
    SET_GPR_U32(ctx, 31, 0x70169Cu);
    ctx->pc = 0x701698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x701694u;
    // 0x701698: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46DF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46DF88u, 0x701694u, 0x70169Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70169Cu;
label_70169c:
    // 0x70169c: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x70169Cu;
    {
        const bool branch_taken_0x70169c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x70169c) {
            ctx->pc = 0x701768u;
            goto label_701768;
        }
    }
    ctx->pc = 0x7016A4u;
label_7016a4:
    // 0x7016a4: 0xc17adf6  jal         func_5EB7D8
    ctx->pc = 0x7016A4u;
    SET_GPR_U32(ctx, 31, 0x7016ACu);
    ctx->pc = 0x5EB7D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5EB7D8u, 0x7016A4u, 0x7016ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7016ACu;
label_7016ac:
    // 0x7016ac: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x7016acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x7016b0: 0x1043002b  beq         $v0, $v1, . + 4 + (0x2B << 2)
    ctx->pc = 0x7016B0u;
    {
        const bool branch_taken_0x7016b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x7016B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7016B0u;
        // 0x7016b4: 0x24040023  addiu       $a0, $zero, 0x23 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7016b0) {
            ctx->pc = 0x701760u;
            goto label_701760;
        }
    }
    ctx->pc = 0x7016B8u;
    // 0x7016b8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7016b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7016bc: 0xc08eb56  jal         func_23AD58
    ctx->pc = 0x7016BCu;
    SET_GPR_U32(ctx, 31, 0x7016C4u);
    ctx->pc = 0x7016C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7016BCu;
    // 0x7016c0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23AD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23AD58u, 0x7016BCu, 0x7016C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7016C4u;
label_7016c4:
    // 0x7016c4: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x7016C4u;
    SET_GPR_U32(ctx, 31, 0x7016CCu);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x7016C4u, 0x7016CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7016CCu;
label_7016cc:
    // 0x7016cc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7016ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7016d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7016d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7016d4: 0xc1c018c  jal         func_700630
    ctx->pc = 0x7016D4u;
    SET_GPR_U32(ctx, 31, 0x7016DCu);
    ctx->pc = 0x7016D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7016D4u;
    // 0x7016d8: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x700630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x700630u, 0x7016D4u, 0x7016DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7016DCu;
label_7016dc:
    // 0x7016dc: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x7016dcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7016e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7016e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7016e4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7016e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7016e8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7016e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7016ec: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x7016ECu;
    SET_GPR_U32(ctx, 31, 0x7016F4u);
    ctx->pc = 0x7016F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7016ECu;
    // 0x7016f0: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x7016ECu, 0x7016F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7016F4u;
label_7016f4:
    // 0x7016f4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7016f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7016f8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x7016f8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7016fc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7016fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x701700: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x701700u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x701704: 0xc1f8cd4  jal         func_7E3350
    ctx->pc = 0x701704u;
    SET_GPR_U32(ctx, 31, 0x70170Cu);
    ctx->pc = 0x701708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x701704u;
    // 0x701708: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E3350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E3350u, 0x701704u, 0x70170Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70170Cu;
label_70170c:
    // 0x70170c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x70170cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x701710: 0xc1f9506  jal         func_7E5418
    ctx->pc = 0x701710u;
    SET_GPR_U32(ctx, 31, 0x701718u);
    ctx->pc = 0x701714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x701710u;
    // 0x701714: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E5418u, 0x701710u, 0x701718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701718u;
label_701718:
    // 0x701718: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x701718u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70171c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x70171cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x701720: 0xc1f93bc  jal         func_7E4EF0
    ctx->pc = 0x701720u;
    SET_GPR_U32(ctx, 31, 0x701728u);
    ctx->pc = 0x701724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x701720u;
    // 0x701724: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4EF0u, 0x701720u, 0x701728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701728u;
label_701728:
    // 0x701728: 0xc17ae16  jal         func_5EB858
    ctx->pc = 0x701728u;
    SET_GPR_U32(ctx, 31, 0x701730u);
    ctx->pc = 0x5EB858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5EB858u, 0x701728u, 0x701730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701730u;
label_701730:
    // 0x701730: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x701730u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x701734: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x701734u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x701738: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x701738u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70173c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x70173cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x701740: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x701740u;
    SET_GPR_U32(ctx, 31, 0x701748u);
    ctx->pc = 0x701744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x701740u;
    // 0x701744: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x701740u, 0x701748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701748u;
label_701748:
    // 0x701748: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x701748u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70174c: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x70174cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x701750: 0xc1f93bc  jal         func_7E4EF0
    ctx->pc = 0x701750u;
    SET_GPR_U32(ctx, 31, 0x701758u);
    ctx->pc = 0x701754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x701750u;
    // 0x701754: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4EF0u, 0x701750u, 0x701758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701758u;
label_701758:
    // 0x701758: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x701758u;
    {
        const bool branch_taken_0x701758 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x701758) {
            ctx->pc = 0x701768u;
            goto label_701768;
        }
    }
    ctx->pc = 0x701760u;
label_701760:
    // 0x701760: 0xc1c01b0  jal         func_7006C0
    ctx->pc = 0x701760u;
    SET_GPR_U32(ctx, 31, 0x701768u);
    ctx->pc = 0x7006C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7006C0u, 0x701760u, 0x701768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701768u;
label_701768:
    // 0x701768: 0xc1c0714  jal         func_701C50
    ctx->pc = 0x701768u;
    SET_GPR_U32(ctx, 31, 0x701770u);
    ctx->pc = 0x70176Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x701768u;
    // 0x70176c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C50u, 0x701768u, 0x701770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701770u;
label_701770:
    // 0x701770: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x701770u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x701774: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x701774u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x701778: 0x3e00008  jr          $ra
    ctx->pc = 0x701778u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70177Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x701778u;
        // 0x70177c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x701778u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x701780u;
}
