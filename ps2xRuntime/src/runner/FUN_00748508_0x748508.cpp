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

// Function: FUN_00748508
// Address: 0x748508 - 0x748600
void FUN_00748508_0x748508(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00748508_0x748508");
#endif

    switch (ctx->pc) {
        case 0x748508u: goto label_748508;
        case 0x74850cu: goto label_74850c;
        case 0x748510u: goto label_748510;
        case 0x748514u: goto label_748514;
        case 0x748518u: goto label_748518;
        case 0x74851cu: goto label_74851c;
        case 0x748520u: goto label_748520;
        case 0x748524u: goto label_748524;
        case 0x748528u: goto label_748528;
        case 0x74852cu: goto label_74852c;
        case 0x748530u: goto label_748530;
        case 0x748534u: goto label_748534;
        case 0x748538u: goto label_748538;
        case 0x74853cu: goto label_74853c;
        case 0x748540u: goto label_748540;
        case 0x748544u: goto label_748544;
        case 0x748548u: goto label_748548;
        case 0x74854cu: goto label_74854c;
        case 0x748550u: goto label_748550;
        case 0x748554u: goto label_748554;
        case 0x748558u: goto label_748558;
        case 0x74855cu: goto label_74855c;
        case 0x748560u: goto label_748560;
        case 0x748564u: goto label_748564;
        case 0x748568u: goto label_748568;
        case 0x74856cu: goto label_74856c;
        case 0x748570u: goto label_748570;
        case 0x748574u: goto label_748574;
        case 0x748578u: goto label_748578;
        case 0x74857cu: goto label_74857c;
        case 0x748580u: goto label_748580;
        case 0x748584u: goto label_748584;
        case 0x748588u: goto label_748588;
        case 0x74858cu: goto label_74858c;
        case 0x748590u: goto label_748590;
        case 0x748594u: goto label_748594;
        case 0x748598u: goto label_748598;
        case 0x74859cu: goto label_74859c;
        case 0x7485a0u: goto label_7485a0;
        case 0x7485a4u: goto label_7485a4;
        case 0x7485a8u: goto label_7485a8;
        case 0x7485acu: goto label_7485ac;
        case 0x7485b0u: goto label_7485b0;
        case 0x7485b4u: goto label_7485b4;
        case 0x7485b8u: goto label_7485b8;
        case 0x7485bcu: goto label_7485bc;
        case 0x7485c0u: goto label_7485c0;
        case 0x7485c4u: goto label_7485c4;
        case 0x7485c8u: goto label_7485c8;
        case 0x7485ccu: goto label_7485cc;
        case 0x7485d0u: goto label_7485d0;
        case 0x7485d4u: goto label_7485d4;
        case 0x7485d8u: goto label_7485d8;
        case 0x7485dcu: goto label_7485dc;
        case 0x7485e0u: goto label_7485e0;
        case 0x7485e4u: goto label_7485e4;
        case 0x7485e8u: goto label_7485e8;
        case 0x7485ecu: goto label_7485ec;
        case 0x7485f0u: goto label_7485f0;
        case 0x7485f4u: goto label_7485f4;
        case 0x7485f8u: goto label_7485f8;
        case 0x7485fcu: goto label_7485fc;
        default: break;
    }

    ctx->pc = 0x748508u;

label_748508:
    // 0x748508: 0x27bdfdd0  addiu       $sp, $sp, -0x230
    ctx->pc = 0x748508u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966736));
label_74850c:
    // 0x74850c: 0x7fb10210  sq          $s1, 0x210($sp)
    ctx->pc = 0x74850cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 17));
label_748510:
    // 0x748510: 0x7fb00220  sq          $s0, 0x220($sp)
    ctx->pc = 0x748510u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 16));
label_748514:
    // 0x748514: 0xffbf0200  sd          $ra, 0x200($sp)
    ctx->pc = 0x748514u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 512), GPR_U64(ctx, 31));
label_748518:
    // 0x748518: 0xc115ad6  jal         func_456B58
label_74851c:
    if (ctx->pc == 0x74851Cu) {
        ctx->pc = 0x74851Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748518u;
        // 0x74851c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x748520u;
        goto label_748520;
    }
    ctx->pc = 0x748518u;
    SET_GPR_U32(ctx, 31, 0x748520u);
    ctx->pc = 0x74851Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x748518u;
    // 0x74851c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x748518u, 0x748520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x748520u;
label_748520:
    // 0x748520: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x748520u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_748524:
    // 0x748524: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x748524u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_748528:
    // 0x748528: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x748528u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_74852c:
    // 0x74852c: 0xa0f809  jalr        $a1
label_748530:
    if (ctx->pc == 0x748530u) {
        ctx->pc = 0x748530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74852Cu;
        // 0x748530: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x748534u;
        goto label_748534;
    }
    ctx->pc = 0x74852Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x748534u);
        ctx->pc = 0x748530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74852Cu;
        // 0x748530: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74852Cu, 0x748534u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x748534u;
label_748534:
    // 0x748534: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x748534u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_748538:
    // 0x748538: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x748538u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_74853c:
    // 0x74853c: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x74853cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_748540:
    // 0x748540: 0xa0f809  jalr        $a1
label_748544:
    if (ctx->pc == 0x748544u) {
        ctx->pc = 0x748544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748540u;
        // 0x748544: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x748548u;
        goto label_748548;
    }
    ctx->pc = 0x748540u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x748548u);
        ctx->pc = 0x748544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748540u;
        // 0x748544: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x748540u, 0x748548u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x748548u;
label_748548:
    // 0x748548: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x748548u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_74854c:
    // 0x74854c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x74854cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_748550:
    // 0x748550: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x748550u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_748554:
    // 0x748554: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x748554u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_748558:
    // 0x748558: 0x40f809  jalr        $v0
label_74855c:
    if (ctx->pc == 0x74855Cu) {
        ctx->pc = 0x74855Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748558u;
        // 0x74855c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x748560u;
        goto label_748560;
    }
    ctx->pc = 0x748558u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x748560u);
        ctx->pc = 0x74855Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748558u;
        // 0x74855c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x748558u, 0x748560u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x748560u;
label_748560:
    // 0x748560: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x748560u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
label_748564:
    // 0x748564: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x748564u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_748568:
    // 0x748568: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x748568u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_74856c:
    // 0x74856c: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x74856cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_748570:
    // 0x748570: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x748570u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_748574:
    // 0x748574: 0x24c6a4f0  addiu       $a2, $a2, -0x5B10
    ctx->pc = 0x748574u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294943984));
label_748578:
    // 0x748578: 0x24080200  addiu       $t0, $zero, 0x200
    ctx->pc = 0x748578u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
label_74857c:
    // 0x74857c: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x74857cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_748580:
    // 0x748580: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x748580u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_748584:
    // 0x748584: 0x40f809  jalr        $v0
label_748588:
    if (ctx->pc == 0x748588u) {
        ctx->pc = 0x748588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748584u;
        // 0x748588: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x74858Cu;
        goto label_74858c;
    }
    ctx->pc = 0x748584u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x74858Cu);
        ctx->pc = 0x748588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748584u;
        // 0x748588: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x748584u, 0x74858Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x74858Cu;
label_74858c:
    // 0x74858c: 0x83a30000  lb          $v1, 0x0($sp)
    ctx->pc = 0x74858cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_748590:
    // 0x748590: 0x10600014  beqz        $v1, . + 4 + (0x14 << 2)
label_748594:
    if (ctx->pc == 0x748594u) {
        ctx->pc = 0x748594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748590u;
        // 0x748594: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x748598u;
        goto label_748598;
    }
    ctx->pc = 0x748590u;
    {
        const bool branch_taken_0x748590 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x748594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748590u;
        // 0x748594: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x748590) {
            ctx->pc = 0x7485E4u;
            goto label_7485e4;
        }
    }
    ctx->pc = 0x748598u;
label_748598:
    // 0x748598: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x748598u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_74859c:
    // 0x74859c: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x74859cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_7485a0:
    // 0x7485a0: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x7485a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_7485a4:
    // 0x7485a4: 0x40f809  jalr        $v0
label_7485a8:
    if (ctx->pc == 0x7485A8u) {
        ctx->pc = 0x7485A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7485A4u;
        // 0x7485a8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7485ACu;
        goto label_7485ac;
    }
    ctx->pc = 0x7485A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7485ACu);
        ctx->pc = 0x7485A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7485A4u;
        // 0x7485a8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7485A4u, 0x7485ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7485ACu;
label_7485ac:
    // 0x7485ac: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_7485b0:
    if (ctx->pc == 0x7485B0u) {
        ctx->pc = 0x7485B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7485ACu;
        // 0x7485b0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7485B4u;
        goto label_7485b4;
    }
    ctx->pc = 0x7485ACu;
    {
        const bool branch_taken_0x7485ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7485B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7485ACu;
        // 0x7485b0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7485ac) {
            ctx->pc = 0x7485D4u;
            goto label_7485d4;
        }
    }
    ctx->pc = 0x7485B4u;
label_7485b4:
    // 0x7485b4: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x7485b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_7485b8:
    // 0x7485b8: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x7485b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_7485bc:
    // 0x7485bc: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x7485bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_7485c0:
    // 0x7485c0: 0x40f809  jalr        $v0
label_7485c4:
    if (ctx->pc == 0x7485C4u) {
        ctx->pc = 0x7485C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7485C0u;
        // 0x7485c4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7485C8u;
        goto label_7485c8;
    }
    ctx->pc = 0x7485C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7485C8u);
        ctx->pc = 0x7485C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7485C0u;
        // 0x7485c4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7485C0u, 0x7485C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7485C8u;
label_7485c8:
    // 0x7485c8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x7485c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_7485cc:
    // 0x7485cc: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
label_7485d0:
    if (ctx->pc == 0x7485D0u) {
        ctx->pc = 0x7485D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7485CCu;
        // 0x7485d0: 0x7bb00220  lq          $s0, 0x220($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 544)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7485D4u;
        goto label_7485d4;
    }
    ctx->pc = 0x7485CCu;
    {
        const bool branch_taken_0x7485cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x7485D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7485CCu;
        // 0x7485d0: 0x7bb00220  lq          $s0, 0x220($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 544)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7485cc) {
            ctx->pc = 0x7485F0u;
            goto label_7485f0;
        }
    }
    ctx->pc = 0x7485D4u;
label_7485d4:
    // 0x7485d4: 0xc1d2134  jal         func_7484D0
label_7485d8:
    if (ctx->pc == 0x7485D8u) {
        ctx->pc = 0x7485D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7485D4u;
        // 0x7485d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7485DCu;
        goto label_7485dc;
    }
    ctx->pc = 0x7485D4u;
    SET_GPR_U32(ctx, 31, 0x7485DCu);
    ctx->pc = 0x7485D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7485D4u;
    // 0x7485d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7484D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7484D0u, 0x7485D4u, 0x7485DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7485DCu;
label_7485dc:
    // 0x7485dc: 0x10000004  b           . + 4 + (0x4 << 2)
label_7485e0:
    if (ctx->pc == 0x7485E0u) {
        ctx->pc = 0x7485E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7485DCu;
        // 0x7485e0: 0x7bb00220  lq          $s0, 0x220($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 544)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7485E4u;
        goto label_7485e4;
    }
    ctx->pc = 0x7485DCu;
    {
        const bool branch_taken_0x7485dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7485E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7485DCu;
        // 0x7485e0: 0x7bb00220  lq          $s0, 0x220($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 544)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7485dc) {
            ctx->pc = 0x7485F0u;
            goto label_7485f0;
        }
    }
    ctx->pc = 0x7485E4u;
label_7485e4:
    // 0x7485e4: 0xc1d2134  jal         func_7484D0
label_7485e8:
    if (ctx->pc == 0x7485E8u) {
        ctx->pc = 0x7485E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7485E4u;
        // 0x7485e8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7485ECu;
        goto label_7485ec;
    }
    ctx->pc = 0x7485E4u;
    SET_GPR_U32(ctx, 31, 0x7485ECu);
    ctx->pc = 0x7485E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7485E4u;
    // 0x7485e8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7484D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7484D0u, 0x7485E4u, 0x7485ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7485ECu;
label_7485ec:
    // 0x7485ec: 0x7bb00220  lq          $s0, 0x220($sp)
    ctx->pc = 0x7485ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 544)));
label_7485f0:
    // 0x7485f0: 0x7bb10210  lq          $s1, 0x210($sp)
    ctx->pc = 0x7485f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 528)));
label_7485f4:
    // 0x7485f4: 0xdfbf0200  ld          $ra, 0x200($sp)
    ctx->pc = 0x7485f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 512)));
label_7485f8:
    // 0x7485f8: 0x3e00008  jr          $ra
label_7485fc:
    if (ctx->pc == 0x7485FCu) {
        ctx->pc = 0x7485FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7485F8u;
        // 0x7485fc: 0x27bd0230  addiu       $sp, $sp, 0x230 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 560));
        ctx->in_delay_slot = false;
        ctx->pc = 0x748600u;
        goto label_fallthrough_0x7485f8;
    }
    ctx->pc = 0x7485F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7485FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7485F8u;
        // 0x7485fc: 0x27bd0230  addiu       $sp, $sp, 0x230 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 560));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7485F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7485f8:
    ctx->pc = 0x748600u;
}
