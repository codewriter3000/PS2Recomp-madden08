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

// Function: FUN_00368518
// Address: 0x368518 - 0x36862c
void FUN_00368518_0x368518(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00368518_0x368518");
#endif

    switch (ctx->pc) {
        case 0x368518u: goto label_368518;
        case 0x36851cu: goto label_36851c;
        case 0x368520u: goto label_368520;
        case 0x368524u: goto label_368524;
        case 0x368528u: goto label_368528;
        case 0x36852cu: goto label_36852c;
        case 0x368530u: goto label_368530;
        case 0x368534u: goto label_368534;
        case 0x368538u: goto label_368538;
        case 0x36853cu: goto label_36853c;
        case 0x368540u: goto label_368540;
        case 0x368544u: goto label_368544;
        case 0x368548u: goto label_368548;
        case 0x36854cu: goto label_36854c;
        case 0x368550u: goto label_368550;
        case 0x368554u: goto label_368554;
        case 0x368558u: goto label_368558;
        case 0x36855cu: goto label_36855c;
        case 0x368560u: goto label_368560;
        case 0x368564u: goto label_368564;
        case 0x368568u: goto label_368568;
        case 0x36856cu: goto label_36856c;
        case 0x368570u: goto label_368570;
        case 0x368574u: goto label_368574;
        case 0x368578u: goto label_368578;
        case 0x36857cu: goto label_36857c;
        case 0x368580u: goto label_368580;
        case 0x368584u: goto label_368584;
        case 0x368588u: goto label_368588;
        case 0x36858cu: goto label_36858c;
        case 0x368590u: goto label_368590;
        case 0x368594u: goto label_368594;
        case 0x368598u: goto label_368598;
        case 0x36859cu: goto label_36859c;
        case 0x3685a0u: goto label_3685a0;
        case 0x3685a4u: goto label_3685a4;
        case 0x3685a8u: goto label_3685a8;
        case 0x3685acu: goto label_3685ac;
        case 0x3685b0u: goto label_3685b0;
        case 0x3685b4u: goto label_3685b4;
        case 0x3685b8u: goto label_3685b8;
        case 0x3685bcu: goto label_3685bc;
        case 0x3685c0u: goto label_3685c0;
        case 0x3685c4u: goto label_3685c4;
        case 0x3685c8u: goto label_3685c8;
        case 0x3685ccu: goto label_3685cc;
        case 0x3685d0u: goto label_3685d0;
        case 0x3685d4u: goto label_3685d4;
        case 0x3685d8u: goto label_3685d8;
        case 0x3685dcu: goto label_3685dc;
        case 0x3685e0u: goto label_3685e0;
        case 0x3685e4u: goto label_3685e4;
        case 0x3685e8u: goto label_3685e8;
        case 0x3685ecu: goto label_3685ec;
        case 0x3685f0u: goto label_3685f0;
        case 0x3685f4u: goto label_3685f4;
        case 0x3685f8u: goto label_3685f8;
        case 0x3685fcu: goto label_3685fc;
        case 0x368600u: goto label_368600;
        case 0x368604u: goto label_368604;
        case 0x368608u: goto label_368608;
        case 0x36860cu: goto label_36860c;
        case 0x368610u: goto label_368610;
        case 0x368614u: goto label_368614;
        case 0x368618u: goto label_368618;
        case 0x36861cu: goto label_36861c;
        case 0x368620u: goto label_368620;
        case 0x368624u: goto label_368624;
        case 0x368628u: goto label_368628;
        default: break;
    }

    ctx->pc = 0x368518u;

label_368518:
    // 0x368518: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x368518u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_36851c:
    // 0x36851c: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x36851cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_368520:
    // 0x368520: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x368520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_368524:
    // 0x368524: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x368524u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_368528:
    // 0x368528: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x368528u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36852c:
    // 0x36852c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x36852cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_368530:
    // 0x368530: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x368530u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_368534:
    // 0x368534: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x368534u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_368538:
    // 0x368538: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x368538u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_36853c:
    // 0x36853c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36853cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_368540:
    // 0x368540: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x368540u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_368544:
    // 0x368544: 0x8c650034  lw          $a1, 0x34($v1)
    ctx->pc = 0x368544u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_368548:
    // 0x368548: 0xc0d74c0  jal         func_35D300
label_36854c:
    if (ctx->pc == 0x36854Cu) {
        ctx->pc = 0x36854Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368548u;
        // 0x36854c: 0x8ca40010  lw          $a0, 0x10($a1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368550u;
        goto label_368550;
    }
    ctx->pc = 0x368548u;
    SET_GPR_U32(ctx, 31, 0x368550u);
    ctx->pc = 0x36854Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368548u;
    // 0x36854c: 0x8ca40010  lw          $a0, 0x10($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35D300u, 0x368548u, 0x368550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368550u;
label_368550:
    // 0x368550: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_368554:
    if (ctx->pc == 0x368554u) {
        ctx->pc = 0x368558u;
        goto label_368558;
    }
    ctx->pc = 0x368550u;
    {
        const bool branch_taken_0x368550 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x368550) {
            ctx->pc = 0x36857Cu;
            goto label_36857c;
        }
    }
    ctx->pc = 0x368558u;
label_368558:
    // 0x368558: 0x12400006  beqz        $s2, . + 4 + (0x6 << 2)
label_36855c:
    if (ctx->pc == 0x36855Cu) {
        ctx->pc = 0x36855Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368558u;
        // 0x36855c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368560u;
        goto label_368560;
    }
    ctx->pc = 0x368558u;
    {
        const bool branch_taken_0x368558 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x36855Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368558u;
        // 0x36855c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x368558) {
            ctx->pc = 0x368574u;
            goto label_368574;
        }
    }
    ctx->pc = 0x368560u;
label_368560:
    // 0x368560: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x368560u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_368564:
    // 0x368564: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x368564u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_368568:
    // 0x368568: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x368568u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_36856c:
    // 0x36856c: 0x60f809  jalr        $v1
label_368570:
    if (ctx->pc == 0x368570u) {
        ctx->pc = 0x368570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36856Cu;
        // 0x368570: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368574u;
        goto label_368574;
    }
    ctx->pc = 0x36856Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x368574u);
        ctx->pc = 0x368570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36856Cu;
        // 0x368570: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36856Cu, 0x368574u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x368574u;
label_368574:
    // 0x368574: 0x10000026  b           . + 4 + (0x26 << 2)
label_368578:
    if (ctx->pc == 0x368578u) {
        ctx->pc = 0x368578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368574u;
        // 0x368578: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36857Cu;
        goto label_36857c;
    }
    ctx->pc = 0x368574u;
    {
        const bool branch_taken_0x368574 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x368578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368574u;
        // 0x368578: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x368574) {
            ctx->pc = 0x368610u;
            goto label_368610;
        }
    }
    ctx->pc = 0x36857Cu;
label_36857c:
    // 0x36857c: 0xc117a02  jal         func_45E808
label_368580:
    if (ctx->pc == 0x368580u) {
        ctx->pc = 0x368584u;
        goto label_368584;
    }
    ctx->pc = 0x36857Cu;
    SET_GPR_U32(ctx, 31, 0x368584u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x36857Cu, 0x368584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368584u;
label_368584:
    // 0x368584: 0xc117170  jal         func_45C5C0
label_368588:
    if (ctx->pc == 0x368588u) {
        ctx->pc = 0x368588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368584u;
        // 0x368588: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36858Cu;
        goto label_36858c;
    }
    ctx->pc = 0x368584u;
    SET_GPR_U32(ctx, 31, 0x36858Cu);
    ctx->pc = 0x368588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368584u;
    // 0x368588: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x368584u, 0x36858Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36858Cu;
label_36858c:
    // 0x36858c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x36858cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_368590:
    // 0x368590: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x368590u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_368594:
    // 0x368594: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x368594u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_368598:
    // 0x368598: 0xc115ce6  jal         func_457398
label_36859c:
    if (ctx->pc == 0x36859Cu) {
        ctx->pc = 0x36859Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368598u;
        // 0x36859c: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3685A0u;
        goto label_3685a0;
    }
    ctx->pc = 0x368598u;
    SET_GPR_U32(ctx, 31, 0x3685A0u);
    ctx->pc = 0x36859Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368598u;
    // 0x36859c: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x368598u, 0x3685A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3685A0u;
label_3685a0:
    // 0x3685a0: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x3685a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_3685a4:
    // 0x3685a4: 0x26050010  addiu       $a1, $s0, 0x10
    ctx->pc = 0x3685a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_3685a8:
    // 0x3685a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3685a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3685ac:
    // 0x3685ac: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x3685acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3685b0:
    // 0x3685b0: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3685b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3685b4:
    // 0x3685b4: 0x40f809  jalr        $v0
label_3685b8:
    if (ctx->pc == 0x3685B8u) {
        ctx->pc = 0x3685B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3685B4u;
        // 0x3685b8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3685BCu;
        goto label_3685bc;
    }
    ctx->pc = 0x3685B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3685BCu);
        ctx->pc = 0x3685B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3685B4u;
        // 0x3685b8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3685B4u, 0x3685BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3685BCu;
label_3685bc:
    // 0x3685bc: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x3685bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3685c0:
    // 0x3685c0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3685c0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3685c4:
    // 0x3685c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3685c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3685c8:
    // 0x3685c8: 0xc0d9898  jal         func_366260
label_3685cc:
    if (ctx->pc == 0x3685CCu) {
        ctx->pc = 0x3685CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3685C8u;
        // 0x3685cc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3685D0u;
        goto label_3685d0;
    }
    ctx->pc = 0x3685C8u;
    SET_GPR_U32(ctx, 31, 0x3685D0u);
    ctx->pc = 0x3685CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3685C8u;
    // 0x3685cc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x366260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x366260u, 0x3685C8u, 0x3685D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3685D0u;
label_3685d0:
    // 0x3685d0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3685d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3685d4:
    // 0x3685d4: 0xc117a4c  jal         func_45E930
label_3685d8:
    if (ctx->pc == 0x3685D8u) {
        ctx->pc = 0x3685D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3685D4u;
        // 0x3685d8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3685DCu;
        goto label_3685dc;
    }
    ctx->pc = 0x3685D4u;
    SET_GPR_U32(ctx, 31, 0x3685DCu);
    ctx->pc = 0x3685D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3685D4u;
    // 0x3685d8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3685D4u, 0x3685DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3685DCu;
label_3685dc:
    // 0x3685dc: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x3685dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3685e0:
    // 0x3685e0: 0x24460008  addiu       $a2, $v0, 0x8
    ctx->pc = 0x3685e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_3685e4:
    // 0x3685e4: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x3685e4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_3685e8:
    // 0x3685e8: 0x24053a98  addiu       $a1, $zero, 0x3A98
    ctx->pc = 0x3685e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15000));
label_3685ec:
    // 0x3685ec: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x3685ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_3685f0:
    // 0x3685f0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3685f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3685f4:
    // 0x3685f4: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3685f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3685f8:
    // 0x3685f8: 0x8c48000c  lw          $t0, 0xC($v0)
    ctx->pc = 0x3685f8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3685fc:
    // 0x3685fc: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x3685fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_368600:
    // 0x368600: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x368600u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_368604:
    // 0x368604: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x368604u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_368608:
    // 0x368608: 0x40f809  jalr        $v0
label_36860c:
    if (ctx->pc == 0x36860Cu) {
        ctx->pc = 0x36860Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368608u;
        // 0x36860c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368610u;
        goto label_368610;
    }
    ctx->pc = 0x368608u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x368610u);
        ctx->pc = 0x36860Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368608u;
        // 0x36860c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x368608u, 0x368610u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x368610u;
label_368610:
    // 0x368610: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x368610u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_368614:
    // 0x368614: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x368614u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_368618:
    // 0x368618: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x368618u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36861c:
    // 0x36861c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x36861cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_368620:
    // 0x368620: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x368620u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_368624:
    // 0x368624: 0x3e00008  jr          $ra
label_368628:
    if (ctx->pc == 0x368628u) {
        ctx->pc = 0x368628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368624u;
        // 0x368628: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36862Cu;
        goto label_fallthrough_0x368624;
    }
    ctx->pc = 0x368624u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x368628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368624u;
        // 0x368628: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x368624u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x368624:
    ctx->pc = 0x36862Cu;
}
