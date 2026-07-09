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

// Function: sub_00742608
// Address: 0x742608 - 0x7426a0
void sub_00742608_0x742608(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00742608_0x742608");
#endif

    switch (ctx->pc) {
        case 0x742608u: goto label_742608;
        case 0x74260cu: goto label_74260c;
        case 0x742610u: goto label_742610;
        case 0x742614u: goto label_742614;
        case 0x742618u: goto label_742618;
        case 0x74261cu: goto label_74261c;
        case 0x742620u: goto label_742620;
        case 0x742624u: goto label_742624;
        case 0x742628u: goto label_742628;
        case 0x74262cu: goto label_74262c;
        case 0x742630u: goto label_742630;
        case 0x742634u: goto label_742634;
        case 0x742638u: goto label_742638;
        case 0x74263cu: goto label_74263c;
        case 0x742640u: goto label_742640;
        case 0x742644u: goto label_742644;
        case 0x742648u: goto label_742648;
        case 0x74264cu: goto label_74264c;
        case 0x742650u: goto label_742650;
        case 0x742654u: goto label_742654;
        case 0x742658u: goto label_742658;
        case 0x74265cu: goto label_74265c;
        case 0x742660u: goto label_742660;
        case 0x742664u: goto label_742664;
        case 0x742668u: goto label_742668;
        case 0x74266cu: goto label_74266c;
        case 0x742670u: goto label_742670;
        case 0x742674u: goto label_742674;
        case 0x742678u: goto label_742678;
        case 0x74267cu: goto label_74267c;
        case 0x742680u: goto label_742680;
        case 0x742684u: goto label_742684;
        case 0x742688u: goto label_742688;
        case 0x74268cu: goto label_74268c;
        case 0x742690u: goto label_742690;
        case 0x742694u: goto label_742694;
        case 0x742698u: goto label_742698;
        case 0x74269cu: goto label_74269c;
        default: break;
    }

    ctx->pc = 0x742608u;

label_742608:
    // 0x742608: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x742608u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_74260c:
    // 0x74260c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x74260cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_742610:
    // 0x742610: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x742610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_742614:
    // 0x742614: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x742614u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_742618:
    // 0x742618: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x742618u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_74261c:
    // 0x74261c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x74261cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_742620:
    // 0x742620: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x742620u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_742624:
    // 0x742624: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x742624u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_742628:
    // 0x742628: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x742628u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_74262c:
    // 0x74262c: 0x14620014  bne         $v1, $v0, . + 4 + (0x14 << 2)
label_742630:
    if (ctx->pc == 0x742630u) {
        ctx->pc = 0x742630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74262Cu;
        // 0x742630: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x742634u;
        goto label_742634;
    }
    ctx->pc = 0x74262Cu;
    {
        const bool branch_taken_0x74262c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x742630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74262Cu;
        // 0x742630: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74262c) {
            ctx->pc = 0x742680u;
            goto label_742680;
        }
    }
    ctx->pc = 0x742634u;
label_742634:
    // 0x742634: 0x8e04009c  lw          $a0, 0x9C($s0)
    ctx->pc = 0x742634u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 156)));
label_742638:
    // 0x742638: 0x10800012  beqz        $a0, . + 4 + (0x12 << 2)
label_74263c:
    if (ctx->pc == 0x74263Cu) {
        ctx->pc = 0x74263Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742638u;
        // 0x74263c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x742640u;
        goto label_742640;
    }
    ctx->pc = 0x742638u;
    {
        const bool branch_taken_0x742638 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x74263Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742638u;
        // 0x74263c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x742638) {
            ctx->pc = 0x742684u;
            goto label_742684;
        }
    }
    ctx->pc = 0x742640u;
label_742640:
    // 0x742640: 0x8c82003c  lw          $v0, 0x3C($a0)
    ctx->pc = 0x742640u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
label_742644:
    // 0x742644: 0x51102a  slt         $v0, $v0, $s1
    ctx->pc = 0x742644u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_742648:
    // 0x742648: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_74264c:
    if (ctx->pc == 0x74264Cu) {
        ctx->pc = 0x74264Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742648u;
        // 0x74264c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x742650u;
        goto label_742650;
    }
    ctx->pc = 0x742648u;
    {
        const bool branch_taken_0x742648 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x74264Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742648u;
        // 0x74264c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x742648) {
            ctx->pc = 0x742684u;
            goto label_742684;
        }
    }
    ctx->pc = 0x742650u;
label_742650:
    // 0x742650: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x742650u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_742654:
    // 0x742654: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x742654u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_742658:
    // 0x742658: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x742658u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_74265c:
    // 0x74265c: 0x40f809  jalr        $v0
label_742660:
    if (ctx->pc == 0x742660u) {
        ctx->pc = 0x742660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74265Cu;
        // 0x742660: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x742664u;
        goto label_742664;
    }
    ctx->pc = 0x74265Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x742664u);
        ctx->pc = 0x742660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74265Cu;
        // 0x742660: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74265Cu, 0x742664u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x742664u;
label_742664:
    // 0x742664: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x742664u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_742668:
    // 0x742668: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_74266c:
    if (ctx->pc == 0x74266Cu) {
        ctx->pc = 0x74266Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742668u;
        // 0x74266c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x742670u;
        goto label_742670;
    }
    ctx->pc = 0x742668u;
    {
        const bool branch_taken_0x742668 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x74266Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742668u;
        // 0x74266c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x742668) {
            ctx->pc = 0x742684u;
            goto label_742684;
        }
    }
    ctx->pc = 0x742670u;
label_742670:
    // 0x742670: 0x8e02009c  lw          $v0, 0x9C($s0)
    ctx->pc = 0x742670u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 156)));
label_742674:
    // 0x742674: 0x8c440040  lw          $a0, 0x40($v0)
    ctx->pc = 0x742674u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
label_742678:
    // 0x742678: 0x8c430038  lw          $v1, 0x38($v0)
    ctx->pc = 0x742678u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
label_74267c:
    // 0x74267c: 0x649021  addu        $s2, $v1, $a0
    ctx->pc = 0x74267cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_742680:
    // 0x742680: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x742680u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_742684:
    // 0x742684: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x742684u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_742688:
    // 0x742688: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x742688u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_74268c:
    // 0x74268c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x74268cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_742690:
    // 0x742690: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x742690u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_742694:
    // 0x742694: 0x3e00008  jr          $ra
label_742698:
    if (ctx->pc == 0x742698u) {
        ctx->pc = 0x742698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742694u;
        // 0x742698: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x74269Cu;
        goto label_74269c;
    }
    ctx->pc = 0x742694u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x742698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742694u;
        // 0x742698: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x742694u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x74269Cu;
label_74269c:
    // 0x74269c: 0x0  nop
    ctx->pc = 0x74269cu;
    // NOP
}
