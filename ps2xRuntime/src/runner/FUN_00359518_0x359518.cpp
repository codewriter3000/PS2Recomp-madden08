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

// Function: FUN_00359518
// Address: 0x359518 - 0x359648
void FUN_00359518_0x359518(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00359518_0x359518");
#endif

    switch (ctx->pc) {
        case 0x359518u: goto label_359518;
        case 0x35951cu: goto label_35951c;
        case 0x359520u: goto label_359520;
        case 0x359524u: goto label_359524;
        case 0x359528u: goto label_359528;
        case 0x35952cu: goto label_35952c;
        case 0x359530u: goto label_359530;
        case 0x359534u: goto label_359534;
        case 0x359538u: goto label_359538;
        case 0x35953cu: goto label_35953c;
        case 0x359540u: goto label_359540;
        case 0x359544u: goto label_359544;
        case 0x359548u: goto label_359548;
        case 0x35954cu: goto label_35954c;
        case 0x359550u: goto label_359550;
        case 0x359554u: goto label_359554;
        case 0x359558u: goto label_359558;
        case 0x35955cu: goto label_35955c;
        case 0x359560u: goto label_359560;
        case 0x359564u: goto label_359564;
        case 0x359568u: goto label_359568;
        case 0x35956cu: goto label_35956c;
        case 0x359570u: goto label_359570;
        case 0x359574u: goto label_359574;
        case 0x359578u: goto label_359578;
        case 0x35957cu: goto label_35957c;
        case 0x359580u: goto label_359580;
        case 0x359584u: goto label_359584;
        case 0x359588u: goto label_359588;
        case 0x35958cu: goto label_35958c;
        case 0x359590u: goto label_359590;
        case 0x359594u: goto label_359594;
        case 0x359598u: goto label_359598;
        case 0x35959cu: goto label_35959c;
        case 0x3595a0u: goto label_3595a0;
        case 0x3595a4u: goto label_3595a4;
        case 0x3595a8u: goto label_3595a8;
        case 0x3595acu: goto label_3595ac;
        case 0x3595b0u: goto label_3595b0;
        case 0x3595b4u: goto label_3595b4;
        case 0x3595b8u: goto label_3595b8;
        case 0x3595bcu: goto label_3595bc;
        case 0x3595c0u: goto label_3595c0;
        case 0x3595c4u: goto label_3595c4;
        case 0x3595c8u: goto label_3595c8;
        case 0x3595ccu: goto label_3595cc;
        case 0x3595d0u: goto label_3595d0;
        case 0x3595d4u: goto label_3595d4;
        case 0x3595d8u: goto label_3595d8;
        case 0x3595dcu: goto label_3595dc;
        case 0x3595e0u: goto label_3595e0;
        case 0x3595e4u: goto label_3595e4;
        case 0x3595e8u: goto label_3595e8;
        case 0x3595ecu: goto label_3595ec;
        case 0x3595f0u: goto label_3595f0;
        case 0x3595f4u: goto label_3595f4;
        case 0x3595f8u: goto label_3595f8;
        case 0x3595fcu: goto label_3595fc;
        case 0x359600u: goto label_359600;
        case 0x359604u: goto label_359604;
        case 0x359608u: goto label_359608;
        case 0x35960cu: goto label_35960c;
        case 0x359610u: goto label_359610;
        case 0x359614u: goto label_359614;
        case 0x359618u: goto label_359618;
        case 0x35961cu: goto label_35961c;
        case 0x359620u: goto label_359620;
        case 0x359624u: goto label_359624;
        case 0x359628u: goto label_359628;
        case 0x35962cu: goto label_35962c;
        case 0x359630u: goto label_359630;
        case 0x359634u: goto label_359634;
        case 0x359638u: goto label_359638;
        case 0x35963cu: goto label_35963c;
        case 0x359640u: goto label_359640;
        case 0x359644u: goto label_359644;
        default: break;
    }

    ctx->pc = 0x359518u;

label_359518:
    // 0x359518: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x359518u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_35951c:
    // 0x35951c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x35951cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_359520:
    // 0x359520: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x359520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_359524:
    // 0x359524: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x359524u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_359528:
    // 0x359528: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x359528u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_35952c:
    // 0x35952c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x35952cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_359530:
    // 0x359530: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x359530u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_359534:
    // 0x359534: 0xc115ad6  jal         func_456B58
label_359538:
    if (ctx->pc == 0x359538u) {
        ctx->pc = 0x359538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359534u;
        // 0x359538: 0x2653014f  addiu       $s3, $s2, 0x14F (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 335));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35953Cu;
        goto label_35953c;
    }
    ctx->pc = 0x359534u;
    SET_GPR_U32(ctx, 31, 0x35953Cu);
    ctx->pc = 0x359538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x359534u;
    // 0x359538: 0x2653014f  addiu       $s3, $s2, 0x14F (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 335));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x359534u, 0x35953Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35953Cu;
label_35953c:
    // 0x35953c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x35953cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_359540:
    // 0x359540: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x359540u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_359544:
    // 0x359544: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x359544u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_359548:
    // 0x359548: 0xa0f809  jalr        $a1
label_35954c:
    if (ctx->pc == 0x35954Cu) {
        ctx->pc = 0x35954Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359548u;
        // 0x35954c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359550u;
        goto label_359550;
    }
    ctx->pc = 0x359548u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x359550u);
        ctx->pc = 0x35954Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359548u;
        // 0x35954c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x359548u, 0x359550u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x359550u;
label_359550:
    // 0x359550: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x359550u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_359554:
    // 0x359554: 0x846400d8  lh          $a0, 0xD8($v1)
    ctx->pc = 0x359554u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 216)));
label_359558:
    // 0x359558: 0x8c6500dc  lw          $a1, 0xDC($v1)
    ctx->pc = 0x359558u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 220)));
label_35955c:
    // 0x35955c: 0xa0f809  jalr        $a1
label_359560:
    if (ctx->pc == 0x359560u) {
        ctx->pc = 0x359560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35955Cu;
        // 0x359560: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359564u;
        goto label_359564;
    }
    ctx->pc = 0x35955Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x359564u);
        ctx->pc = 0x359560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35955Cu;
        // 0x359560: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35955Cu, 0x359564u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x359564u;
label_359564:
    // 0x359564: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x359564u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_359568:
    // 0x359568: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x359568u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_35956c:
    // 0x35956c: 0x84640250  lh          $a0, 0x250($v1)
    ctx->pc = 0x35956cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 592)));
label_359570:
    // 0x359570: 0x8c620254  lw          $v0, 0x254($v1)
    ctx->pc = 0x359570u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 596)));
label_359574:
    // 0x359574: 0x40f809  jalr        $v0
label_359578:
    if (ctx->pc == 0x359578u) {
        ctx->pc = 0x359578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359574u;
        // 0x359578: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35957Cu;
        goto label_35957c;
    }
    ctx->pc = 0x359574u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35957Cu);
        ctx->pc = 0x359578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359574u;
        // 0x359578: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x359574u, 0x35957Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35957Cu;
label_35957c:
    // 0x35957c: 0x21202  srl         $v0, $v0, 8
    ctx->pc = 0x35957cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
label_359580:
    // 0x359580: 0xa242014c  sb          $v0, 0x14C($s2)
    ctx->pc = 0x359580u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 332), (uint8_t)GPR_U32(ctx, 2));
label_359584:
    // 0x359584: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x359584u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_359588:
    // 0x359588: 0x84640250  lh          $a0, 0x250($v1)
    ctx->pc = 0x359588u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 592)));
label_35958c:
    // 0x35958c: 0x8c620254  lw          $v0, 0x254($v1)
    ctx->pc = 0x35958cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 596)));
label_359590:
    // 0x359590: 0x40f809  jalr        $v0
label_359594:
    if (ctx->pc == 0x359594u) {
        ctx->pc = 0x359594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359590u;
        // 0x359594: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359598u;
        goto label_359598;
    }
    ctx->pc = 0x359590u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x359598u);
        ctx->pc = 0x359594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359590u;
        // 0x359594: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x359590u, 0x359598u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x359598u;
label_359598:
    // 0x359598: 0xa242014d  sb          $v0, 0x14D($s2)
    ctx->pc = 0x359598u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 333), (uint8_t)GPR_U32(ctx, 2));
label_35959c:
    // 0x35959c: 0xa240014e  sb          $zero, 0x14E($s2)
    ctx->pc = 0x35959cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 334), (uint8_t)GPR_U32(ctx, 0));
label_3595a0:
    // 0x3595a0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3595a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3595a4:
    // 0x3595a4: 0x846400d8  lh          $a0, 0xD8($v1)
    ctx->pc = 0x3595a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 216)));
label_3595a8:
    // 0x3595a8: 0x8c6200dc  lw          $v0, 0xDC($v1)
    ctx->pc = 0x3595a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 220)));
label_3595ac:
    // 0x3595ac: 0x40f809  jalr        $v0
label_3595b0:
    if (ctx->pc == 0x3595B0u) {
        ctx->pc = 0x3595B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3595ACu;
        // 0x3595b0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3595B4u;
        goto label_3595b4;
    }
    ctx->pc = 0x3595ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3595B4u);
        ctx->pc = 0x3595B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3595ACu;
        // 0x3595b0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3595ACu, 0x3595B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3595B4u;
label_3595b4:
    // 0x3595b4: 0xae420148  sw          $v0, 0x148($s2)
    ctx->pc = 0x3595b4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 328), GPR_U32(ctx, 2));
label_3595b8:
    // 0x3595b8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3595b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3595bc:
    // 0x3595bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3595bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3595c0:
    // 0x3595c0: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x3595c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_3595c4:
    // 0x3595c4: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x3595c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3595c8:
    // 0x3595c8: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x3595c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_3595cc:
    // 0x3595cc: 0x8c670038  lw          $a3, 0x38($v1)
    ctx->pc = 0x3595ccu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
label_3595d0:
    // 0x3595d0: 0xc1eb53a  jal         func_7AD4E8
label_3595d4:
    if (ctx->pc == 0x3595D4u) {
        ctx->pc = 0x3595D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3595D0u;
        // 0x3595d4: 0x8cf10008  lw          $s1, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3595D8u;
        goto label_3595d8;
    }
    ctx->pc = 0x3595D0u;
    SET_GPR_U32(ctx, 31, 0x3595D8u);
    ctx->pc = 0x3595D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3595D0u;
    // 0x3595d4: 0x8cf10008  lw          $s1, 0x8($a3) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3595D0u, 0x3595D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3595D8u;
label_3595d8:
    // 0x3595d8: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x3595d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_3595dc:
    // 0x3595dc: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x3595dcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_3595e0:
    // 0x3595e0: 0x2610fd40  addiu       $s0, $s0, -0x2C0
    ctx->pc = 0x3595e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294966592));
label_3595e4:
    // 0x3595e4: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x3595e4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_3595e8:
    // 0x3595e8: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x3595e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_3595ec:
    // 0x3595ec: 0x40f809  jalr        $v0
label_3595f0:
    if (ctx->pc == 0x3595F0u) {
        ctx->pc = 0x3595F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3595ECu;
        // 0x3595f0: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3595F4u;
        goto label_3595f4;
    }
    ctx->pc = 0x3595ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3595F4u);
        ctx->pc = 0x3595F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3595ECu;
        // 0x3595f0: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3595ECu, 0x3595F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3595F4u;
label_3595f4:
    // 0x3595f4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3595f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3595f8:
    // 0x3595f8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3595f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3595fc:
    // 0x3595fc: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3595fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_359600:
    // 0x359600: 0xc1170f4  jal         func_45C3D0
label_359604:
    if (ctx->pc == 0x359604u) {
        ctx->pc = 0x359604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359600u;
        // 0x359604: 0x24050012  addiu       $a1, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359608u;
        goto label_359608;
    }
    ctx->pc = 0x359600u;
    SET_GPR_U32(ctx, 31, 0x359608u);
    ctx->pc = 0x359604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x359600u;
    // 0x359604: 0x24050012  addiu       $a1, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x359600u, 0x359608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x359608u;
label_359608:
    // 0x359608: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x359608u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_35960c:
    // 0x35960c: 0x3c070035  lui         $a3, 0x35
    ctx->pc = 0x35960cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)53 << 16));
label_359610:
    // 0x359610: 0x26450148  addiu       $a1, $s2, 0x148
    ctx->pc = 0x359610u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 328));
label_359614:
    // 0x359614: 0x24e735b0  addiu       $a3, $a3, 0x35B0
    ctx->pc = 0x359614u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 13744));
label_359618:
    // 0x359618: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x359618u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_35961c:
    // 0x35961c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x35961cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_359620:
    // 0x359620: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x359620u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_359624:
    // 0x359624: 0xc0fc882  jal         func_3F2208
label_359628:
    if (ctx->pc == 0x359628u) {
        ctx->pc = 0x359628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359624u;
        // 0x359628: 0x8c440034  lw          $a0, 0x34($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35962Cu;
        goto label_35962c;
    }
    ctx->pc = 0x359624u;
    SET_GPR_U32(ctx, 31, 0x35962Cu);
    ctx->pc = 0x359628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x359624u;
    // 0x359628: 0x8c440034  lw          $a0, 0x34($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F2208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F2208u, 0x359624u, 0x35962Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35962Cu;
label_35962c:
    // 0x35962c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x35962cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_359630:
    // 0x359630: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x359630u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_359634:
    // 0x359634: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x359634u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_359638:
    // 0x359638: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x359638u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_35963c:
    // 0x35963c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35963cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_359640:
    // 0x359640: 0x3e00008  jr          $ra
label_359644:
    if (ctx->pc == 0x359644u) {
        ctx->pc = 0x359644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359640u;
        // 0x359644: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359648u;
        goto label_fallthrough_0x359640;
    }
    ctx->pc = 0x359640u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x359644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359640u;
        // 0x359644: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x359640u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x359640:
    ctx->pc = 0x359648u;
}
