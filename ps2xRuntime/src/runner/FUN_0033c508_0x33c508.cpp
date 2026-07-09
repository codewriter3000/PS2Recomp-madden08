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

// Function: FUN_0033c508
// Address: 0x33c508 - 0x33c598
void FUN_0033c508_0x33c508(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0033c508_0x33c508");
#endif

    switch (ctx->pc) {
        case 0x33c508u: goto label_33c508;
        case 0x33c50cu: goto label_33c50c;
        case 0x33c510u: goto label_33c510;
        case 0x33c514u: goto label_33c514;
        case 0x33c518u: goto label_33c518;
        case 0x33c51cu: goto label_33c51c;
        case 0x33c520u: goto label_33c520;
        case 0x33c524u: goto label_33c524;
        case 0x33c528u: goto label_33c528;
        case 0x33c52cu: goto label_33c52c;
        case 0x33c530u: goto label_33c530;
        case 0x33c534u: goto label_33c534;
        case 0x33c538u: goto label_33c538;
        case 0x33c53cu: goto label_33c53c;
        case 0x33c540u: goto label_33c540;
        case 0x33c544u: goto label_33c544;
        case 0x33c548u: goto label_33c548;
        case 0x33c54cu: goto label_33c54c;
        case 0x33c550u: goto label_33c550;
        case 0x33c554u: goto label_33c554;
        case 0x33c558u: goto label_33c558;
        case 0x33c55cu: goto label_33c55c;
        case 0x33c560u: goto label_33c560;
        case 0x33c564u: goto label_33c564;
        case 0x33c568u: goto label_33c568;
        case 0x33c56cu: goto label_33c56c;
        case 0x33c570u: goto label_33c570;
        case 0x33c574u: goto label_33c574;
        case 0x33c578u: goto label_33c578;
        case 0x33c57cu: goto label_33c57c;
        case 0x33c580u: goto label_33c580;
        case 0x33c584u: goto label_33c584;
        case 0x33c588u: goto label_33c588;
        case 0x33c58cu: goto label_33c58c;
        case 0x33c590u: goto label_33c590;
        case 0x33c594u: goto label_33c594;
        default: break;
    }

    ctx->pc = 0x33c508u;

label_33c508:
    // 0x33c508: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x33c508u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_33c50c:
    // 0x33c50c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x33c50cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_33c510:
    // 0x33c510: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x33c510u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_33c514:
    // 0x33c514: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x33c514u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_33c518:
    // 0x33c518: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x33c518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_33c51c:
    // 0x33c51c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x33c51cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_33c520:
    // 0x33c520: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x33c520u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_33c524:
    // 0x33c524: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x33c524u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_33c528:
    // 0x33c528: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x33c528u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_33c52c:
    // 0x33c52c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x33c52cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_33c530:
    // 0x33c530: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x33c530u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_33c534:
    // 0x33c534: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x33c534u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_33c538:
    // 0x33c538: 0x60f809  jalr        $v1
label_33c53c:
    if (ctx->pc == 0x33C53Cu) {
        ctx->pc = 0x33C53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C538u;
        // 0x33c53c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C540u;
        goto label_33c540;
    }
    ctx->pc = 0x33C538u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33C540u);
        ctx->pc = 0x33C53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C538u;
        // 0x33c53c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33C538u, 0x33C540u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33C540u;
label_33c540:
    // 0x33c540: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x33c540u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_33c544:
    // 0x33c544: 0x12220007  beq         $s1, $v0, . + 4 + (0x7 << 2)
label_33c548:
    if (ctx->pc == 0x33C548u) {
        ctx->pc = 0x33C548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C544u;
        // 0x33c548: 0xae110df0  sw          $s1, 0xDF0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 3568), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C54Cu;
        goto label_33c54c;
    }
    ctx->pc = 0x33C544u;
    {
        const bool branch_taken_0x33c544 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x33C548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C544u;
        // 0x33c548: 0xae110df0  sw          $s1, 0xDF0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 3568), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33c544) {
            ctx->pc = 0x33C564u;
            goto label_33c564;
        }
    }
    ctx->pc = 0x33C54Cu;
label_33c54c:
    // 0x33c54c: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x33c54cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_33c550:
    // 0x33c550: 0x56220006  bnel        $s1, $v0, . + 4 + (0x6 << 2)
label_33c554:
    if (ctx->pc == 0x33C554u) {
        ctx->pc = 0x33C554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C550u;
        // 0x33c554: 0x8e050014  lw          $a1, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C558u;
        goto label_33c558;
    }
    ctx->pc = 0x33C550u;
    {
        const bool branch_taken_0x33c550 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x33c550) {
            ctx->pc = 0x33C554u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33C550u;
            // 0x33c554: 0x8e050014  lw          $a1, 0x14($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33C56Cu;
            goto label_33c56c;
        }
    }
    ctx->pc = 0x33C558u;
label_33c558:
    // 0x33c558: 0x2e420001  sltiu       $v0, $s2, 0x1
    ctx->pc = 0x33c558u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_33c55c:
    // 0x33c55c: 0x10000002  b           . + 4 + (0x2 << 2)
label_33c560:
    if (ctx->pc == 0x33C560u) {
        ctx->pc = 0x33C560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C55Cu;
        // 0x33c560: 0xae020f44  sw          $v0, 0xF44($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 3908), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C564u;
        goto label_33c564;
    }
    ctx->pc = 0x33C55Cu;
    {
        const bool branch_taken_0x33c55c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33C560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C55Cu;
        // 0x33c560: 0xae020f44  sw          $v0, 0xF44($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 3908), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33c55c) {
            ctx->pc = 0x33C568u;
            goto label_33c568;
        }
    }
    ctx->pc = 0x33C564u;
label_33c564:
    // 0x33c564: 0xae000f28  sw          $zero, 0xF28($s0)
    ctx->pc = 0x33c564u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3880), GPR_U32(ctx, 0));
label_33c568:
    // 0x33c568: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x33c568u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_33c56c:
    // 0x33c56c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x33c56cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_33c570:
    // 0x33c570: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x33c570u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_33c574:
    // 0x33c574: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x33c574u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_33c578:
    // 0x33c578: 0x60f809  jalr        $v1
label_33c57c:
    if (ctx->pc == 0x33C57Cu) {
        ctx->pc = 0x33C57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C578u;
        // 0x33c57c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C580u;
        goto label_33c580;
    }
    ctx->pc = 0x33C578u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33C580u);
        ctx->pc = 0x33C57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C578u;
        // 0x33c57c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33C578u, 0x33C580u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33C580u;
label_33c580:
    // 0x33c580: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x33c580u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_33c584:
    // 0x33c584: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x33c584u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_33c588:
    // 0x33c588: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x33c588u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_33c58c:
    // 0x33c58c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x33c58cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_33c590:
    // 0x33c590: 0x3e00008  jr          $ra
label_33c594:
    if (ctx->pc == 0x33C594u) {
        ctx->pc = 0x33C594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C590u;
        // 0x33c594: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C598u;
        goto label_fallthrough_0x33c590;
    }
    ctx->pc = 0x33C590u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33C594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C590u;
        // 0x33c594: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33C590u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x33c590:
    ctx->pc = 0x33C598u;
}
