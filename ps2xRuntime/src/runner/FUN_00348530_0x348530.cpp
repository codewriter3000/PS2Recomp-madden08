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

// Function: FUN_00348530
// Address: 0x348530 - 0x348630
void FUN_00348530_0x348530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00348530_0x348530");
#endif

    switch (ctx->pc) {
        case 0x348530u: goto label_348530;
        case 0x348534u: goto label_348534;
        case 0x348538u: goto label_348538;
        case 0x34853cu: goto label_34853c;
        case 0x348540u: goto label_348540;
        case 0x348544u: goto label_348544;
        case 0x348548u: goto label_348548;
        case 0x34854cu: goto label_34854c;
        case 0x348550u: goto label_348550;
        case 0x348554u: goto label_348554;
        case 0x348558u: goto label_348558;
        case 0x34855cu: goto label_34855c;
        case 0x348560u: goto label_348560;
        case 0x348564u: goto label_348564;
        case 0x348568u: goto label_348568;
        case 0x34856cu: goto label_34856c;
        case 0x348570u: goto label_348570;
        case 0x348574u: goto label_348574;
        case 0x348578u: goto label_348578;
        case 0x34857cu: goto label_34857c;
        case 0x348580u: goto label_348580;
        case 0x348584u: goto label_348584;
        case 0x348588u: goto label_348588;
        case 0x34858cu: goto label_34858c;
        case 0x348590u: goto label_348590;
        case 0x348594u: goto label_348594;
        case 0x348598u: goto label_348598;
        case 0x34859cu: goto label_34859c;
        case 0x3485a0u: goto label_3485a0;
        case 0x3485a4u: goto label_3485a4;
        case 0x3485a8u: goto label_3485a8;
        case 0x3485acu: goto label_3485ac;
        case 0x3485b0u: goto label_3485b0;
        case 0x3485b4u: goto label_3485b4;
        case 0x3485b8u: goto label_3485b8;
        case 0x3485bcu: goto label_3485bc;
        case 0x3485c0u: goto label_3485c0;
        case 0x3485c4u: goto label_3485c4;
        case 0x3485c8u: goto label_3485c8;
        case 0x3485ccu: goto label_3485cc;
        case 0x3485d0u: goto label_3485d0;
        case 0x3485d4u: goto label_3485d4;
        case 0x3485d8u: goto label_3485d8;
        case 0x3485dcu: goto label_3485dc;
        case 0x3485e0u: goto label_3485e0;
        case 0x3485e4u: goto label_3485e4;
        case 0x3485e8u: goto label_3485e8;
        case 0x3485ecu: goto label_3485ec;
        case 0x3485f0u: goto label_3485f0;
        case 0x3485f4u: goto label_3485f4;
        case 0x3485f8u: goto label_3485f8;
        case 0x3485fcu: goto label_3485fc;
        case 0x348600u: goto label_348600;
        case 0x348604u: goto label_348604;
        case 0x348608u: goto label_348608;
        case 0x34860cu: goto label_34860c;
        case 0x348610u: goto label_348610;
        case 0x348614u: goto label_348614;
        case 0x348618u: goto label_348618;
        case 0x34861cu: goto label_34861c;
        case 0x348620u: goto label_348620;
        case 0x348624u: goto label_348624;
        case 0x348628u: goto label_348628;
        case 0x34862cu: goto label_34862c;
        default: break;
    }

    ctx->pc = 0x348530u;

label_348530:
    // 0x348530: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x348530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_348534:
    // 0x348534: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x348534u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_348538:
    // 0x348538: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x348538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_34853c:
    // 0x34853c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x34853cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_348540:
    // 0x348540: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x348540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_348544:
    // 0x348544: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x348544u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_348548:
    // 0x348548: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x348548u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34854c:
    // 0x34854c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x34854cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_348550:
    // 0x348550: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x348550u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_348554:
    // 0x348554: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x348554u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_348558:
    // 0x348558: 0x40f809  jalr        $v0
label_34855c:
    if (ctx->pc == 0x34855Cu) {
        ctx->pc = 0x34855Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348558u;
        // 0x34855c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348560u;
        goto label_348560;
    }
    ctx->pc = 0x348558u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x348560u);
        ctx->pc = 0x34855Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348558u;
        // 0x34855c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x348558u, 0x348560u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x348560u;
label_348560:
    // 0x348560: 0x1440002d  bnez        $v0, . + 4 + (0x2D << 2)
label_348564:
    if (ctx->pc == 0x348564u) {
        ctx->pc = 0x348564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348560u;
        // 0x348564: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348568u;
        goto label_348568;
    }
    ctx->pc = 0x348560u;
    {
        const bool branch_taken_0x348560 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x348564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348560u;
        // 0x348564: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x348560) {
            ctx->pc = 0x348618u;
            goto label_348618;
        }
    }
    ctx->pc = 0x348568u;
label_348568:
    // 0x348568: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x348568u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_34856c:
    // 0x34856c: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x34856cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_348570:
    // 0x348570: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x348570u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_348574:
    // 0x348574: 0x40f809  jalr        $v0
label_348578:
    if (ctx->pc == 0x348578u) {
        ctx->pc = 0x348578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348574u;
        // 0x348578: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34857Cu;
        goto label_34857c;
    }
    ctx->pc = 0x348574u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34857Cu);
        ctx->pc = 0x348578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348574u;
        // 0x348578: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x348574u, 0x34857Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34857Cu;
label_34857c:
    // 0x34857c: 0x14400026  bnez        $v0, . + 4 + (0x26 << 2)
label_348580:
    if (ctx->pc == 0x348580u) {
        ctx->pc = 0x348580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34857Cu;
        // 0x348580: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348584u;
        goto label_348584;
    }
    ctx->pc = 0x34857Cu;
    {
        const bool branch_taken_0x34857c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x348580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34857Cu;
        // 0x348580: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34857c) {
            ctx->pc = 0x348618u;
            goto label_348618;
        }
    }
    ctx->pc = 0x348584u;
label_348584:
    // 0x348584: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x348584u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_348588:
    // 0x348588: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x348588u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_34858c:
    // 0x34858c: 0x8c6200b4  lw          $v0, 0xB4($v1)
    ctx->pc = 0x34858cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_348590:
    // 0x348590: 0x40f809  jalr        $v0
label_348594:
    if (ctx->pc == 0x348594u) {
        ctx->pc = 0x348594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348590u;
        // 0x348594: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348598u;
        goto label_348598;
    }
    ctx->pc = 0x348590u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x348598u);
        ctx->pc = 0x348594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348590u;
        // 0x348594: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x348590u, 0x348598u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x348598u;
label_348598:
    // 0x348598: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x348598u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34859c:
    // 0x34859c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x34859cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3485a0:
    // 0x3485a0: 0x1622001d  bne         $s1, $v0, . + 4 + (0x1D << 2)
label_3485a4:
    if (ctx->pc == 0x3485A4u) {
        ctx->pc = 0x3485A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3485A0u;
        // 0x3485a4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3485A8u;
        goto label_3485a8;
    }
    ctx->pc = 0x3485A0u;
    {
        const bool branch_taken_0x3485a0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x3485A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3485A0u;
        // 0x3485a4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3485a0) {
            ctx->pc = 0x348618u;
            goto label_348618;
        }
    }
    ctx->pc = 0x3485A8u;
label_3485a8:
    // 0x3485a8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3485a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3485ac:
    // 0x3485ac: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x3485acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_3485b0:
    // 0x3485b0: 0x8c6200a4  lw          $v0, 0xA4($v1)
    ctx->pc = 0x3485b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_3485b4:
    // 0x3485b4: 0x40f809  jalr        $v0
label_3485b8:
    if (ctx->pc == 0x3485B8u) {
        ctx->pc = 0x3485B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3485B4u;
        // 0x3485b8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3485BCu;
        goto label_3485bc;
    }
    ctx->pc = 0x3485B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3485BCu);
        ctx->pc = 0x3485B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3485B4u;
        // 0x3485b8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3485B4u, 0x3485BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3485BCu;
label_3485bc:
    // 0x3485bc: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
label_3485c0:
    if (ctx->pc == 0x3485C0u) {
        ctx->pc = 0x3485C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3485BCu;
        // 0x3485c0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3485C4u;
        goto label_3485c4;
    }
    ctx->pc = 0x3485BCu;
    {
        const bool branch_taken_0x3485bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3485C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3485BCu;
        // 0x3485c0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3485bc) {
            ctx->pc = 0x348618u;
            goto label_348618;
        }
    }
    ctx->pc = 0x3485C4u;
label_3485c4:
    // 0x3485c4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3485c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3485c8:
    // 0x3485c8: 0x84640238  lh          $a0, 0x238($v1)
    ctx->pc = 0x3485c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 568)));
label_3485cc:
    // 0x3485cc: 0x8c62023c  lw          $v0, 0x23C($v1)
    ctx->pc = 0x3485ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 572)));
label_3485d0:
    // 0x3485d0: 0x40f809  jalr        $v0
label_3485d4:
    if (ctx->pc == 0x3485D4u) {
        ctx->pc = 0x3485D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3485D0u;
        // 0x3485d4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3485D8u;
        goto label_3485d8;
    }
    ctx->pc = 0x3485D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3485D8u);
        ctx->pc = 0x3485D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3485D0u;
        // 0x3485d4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3485D0u, 0x3485D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3485D8u;
label_3485d8:
    // 0x3485d8: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
label_3485dc:
    if (ctx->pc == 0x3485DCu) {
        ctx->pc = 0x3485DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3485D8u;
        // 0x3485dc: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3485E0u;
        goto label_3485e0;
    }
    ctx->pc = 0x3485D8u;
    {
        const bool branch_taken_0x3485d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3485DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3485D8u;
        // 0x3485dc: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3485d8) {
            ctx->pc = 0x348618u;
            goto label_348618;
        }
    }
    ctx->pc = 0x3485E0u;
label_3485e0:
    // 0x3485e0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3485e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3485e4:
    // 0x3485e4: 0x84640210  lh          $a0, 0x210($v1)
    ctx->pc = 0x3485e4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 528)));
label_3485e8:
    // 0x3485e8: 0x8c620214  lw          $v0, 0x214($v1)
    ctx->pc = 0x3485e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 532)));
label_3485ec:
    // 0x3485ec: 0x40f809  jalr        $v0
label_3485f0:
    if (ctx->pc == 0x3485F0u) {
        ctx->pc = 0x3485F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3485ECu;
        // 0x3485f0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3485F4u;
        goto label_3485f4;
    }
    ctx->pc = 0x3485ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3485F4u);
        ctx->pc = 0x3485F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3485ECu;
        // 0x3485f0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3485ECu, 0x3485F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3485F4u;
label_3485f4:
    // 0x3485f4: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_3485f8:
    if (ctx->pc == 0x3485F8u) {
        ctx->pc = 0x3485F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3485F4u;
        // 0x3485f8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3485FCu;
        goto label_3485fc;
    }
    ctx->pc = 0x3485F4u;
    {
        const bool branch_taken_0x3485f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3485F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3485F4u;
        // 0x3485f8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3485f4) {
            ctx->pc = 0x348618u;
            goto label_348618;
        }
    }
    ctx->pc = 0x3485FCu;
label_3485fc:
    // 0x3485fc: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3485fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_348600:
    // 0x348600: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x348600u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_348604:
    // 0x348604: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x348604u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_348608:
    // 0x348608: 0x40f809  jalr        $v0
label_34860c:
    if (ctx->pc == 0x34860Cu) {
        ctx->pc = 0x34860Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348608u;
        // 0x34860c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348610u;
        goto label_348610;
    }
    ctx->pc = 0x348608u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x348610u);
        ctx->pc = 0x34860Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348608u;
        // 0x34860c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x348608u, 0x348610u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x348610u;
label_348610:
    // 0x348610: 0x222900a  movz        $s2, $s1, $v0
    ctx->pc = 0x348610u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 17));
label_348614:
    // 0x348614: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x348614u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_348618:
    // 0x348618: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x348618u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_34861c:
    // 0x34861c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x34861cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_348620:
    // 0x348620: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x348620u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_348624:
    // 0x348624: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x348624u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_348628:
    // 0x348628: 0x3e00008  jr          $ra
label_34862c:
    if (ctx->pc == 0x34862Cu) {
        ctx->pc = 0x34862Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348628u;
        // 0x34862c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348630u;
        goto label_fallthrough_0x348628;
    }
    ctx->pc = 0x348628u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34862Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348628u;
        // 0x34862c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x348628u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x348628:
    ctx->pc = 0x348630u;
}
