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

// Function: FUN_0079c608
// Address: 0x79c608 - 0x79c688
void FUN_0079c608_0x79c608(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0079c608_0x79c608");
#endif

    switch (ctx->pc) {
        case 0x79c608u: goto label_79c608;
        case 0x79c60cu: goto label_79c60c;
        case 0x79c610u: goto label_79c610;
        case 0x79c614u: goto label_79c614;
        case 0x79c618u: goto label_79c618;
        case 0x79c61cu: goto label_79c61c;
        case 0x79c620u: goto label_79c620;
        case 0x79c624u: goto label_79c624;
        case 0x79c628u: goto label_79c628;
        case 0x79c62cu: goto label_79c62c;
        case 0x79c630u: goto label_79c630;
        case 0x79c634u: goto label_79c634;
        case 0x79c638u: goto label_79c638;
        case 0x79c63cu: goto label_79c63c;
        case 0x79c640u: goto label_79c640;
        case 0x79c644u: goto label_79c644;
        case 0x79c648u: goto label_79c648;
        case 0x79c64cu: goto label_79c64c;
        case 0x79c650u: goto label_79c650;
        case 0x79c654u: goto label_79c654;
        case 0x79c658u: goto label_79c658;
        case 0x79c65cu: goto label_79c65c;
        case 0x79c660u: goto label_79c660;
        case 0x79c664u: goto label_79c664;
        case 0x79c668u: goto label_79c668;
        case 0x79c66cu: goto label_79c66c;
        case 0x79c670u: goto label_79c670;
        case 0x79c674u: goto label_79c674;
        case 0x79c678u: goto label_79c678;
        case 0x79c67cu: goto label_79c67c;
        case 0x79c680u: goto label_79c680;
        case 0x79c684u: goto label_79c684;
        default: break;
    }

    ctx->pc = 0x79c608u;

label_79c608:
    // 0x79c608: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x79c608u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_79c60c:
    // 0x79c60c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x79c60cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_79c610:
    // 0x79c610: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x79c610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_79c614:
    // 0x79c614: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x79c614u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_79c618:
    // 0x79c618: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x79c618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_79c61c:
    // 0x79c61c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x79c61cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_79c620:
    // 0x79c620: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x79c620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_79c624:
    // 0x79c624: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x79c624u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_79c628:
    // 0x79c628: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x79c628u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_79c62c:
    // 0x79c62c: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x79c62cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_79c630:
    // 0x79c630: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
label_79c634:
    if (ctx->pc == 0x79C634u) {
        ctx->pc = 0x79C634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C630u;
        // 0x79c634: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79C638u;
        goto label_79c638;
    }
    ctx->pc = 0x79C630u;
    {
        const bool branch_taken_0x79c630 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x79C634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C630u;
        // 0x79c634: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79c630) {
            ctx->pc = 0x79C654u;
            goto label_79c654;
        }
    }
    ctx->pc = 0x79C638u;
label_79c638:
    // 0x79c638: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x79c638u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_79c63c:
    // 0x79c63c: 0x9208001a  lbu         $t0, 0x1A($s0)
    ctx->pc = 0x79c63cu;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 26)));
label_79c640:
    // 0x79c640: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x79c640u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_79c644:
    // 0x79c644: 0x40f809  jalr        $v0
label_79c648:
    if (ctx->pc == 0x79C648u) {
        ctx->pc = 0x79C648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C644u;
        // 0x79c648: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79C64Cu;
        goto label_79c64c;
    }
    ctx->pc = 0x79C644u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x79C64Cu);
        ctx->pc = 0x79C648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C644u;
        // 0x79c648: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79C644u, 0x79C64Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x79C64Cu;
label_79c64c:
    // 0x79c64c: 0x58400008  blezl       $v0, . + 4 + (0x8 << 2)
label_79c650:
    if (ctx->pc == 0x79C650u) {
        ctx->pc = 0x79C650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C64Cu;
        // 0x79c650: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79C654u;
        goto label_79c654;
    }
    ctx->pc = 0x79C64Cu;
    {
        const bool branch_taken_0x79c64c = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x79c64c) {
            ctx->pc = 0x79C650u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79C64Cu;
            // 0x79c650: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79C670u;
            goto label_79c670;
        }
    }
    ctx->pc = 0x79C654u;
label_79c654:
    // 0x79c654: 0x26040020  addiu       $a0, $s0, 0x20
    ctx->pc = 0x79c654u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
label_79c658:
    // 0x79c658: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x79c658u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_79c65c:
    // 0x79c65c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x79c65cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_79c660:
    // 0x79c660: 0xc1e70a8  jal         func_79C2A0
label_79c664:
    if (ctx->pc == 0x79C664u) {
        ctx->pc = 0x79C664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C660u;
        // 0x79c664: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79C668u;
        goto label_79c668;
    }
    ctx->pc = 0x79C660u;
    SET_GPR_U32(ctx, 31, 0x79C668u);
    ctx->pc = 0x79C664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79C660u;
    // 0x79c664: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79C2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79C2A0u, 0x79C660u, 0x79C668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79C668u;
label_79c668:
    // 0x79c668: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x79c668u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_79c66c:
    // 0x79c66c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x79c66cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_79c670:
    // 0x79c670: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x79c670u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_79c674:
    // 0x79c674: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x79c674u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_79c678:
    // 0x79c678: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x79c678u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_79c67c:
    // 0x79c67c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x79c67cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_79c680:
    // 0x79c680: 0x3e00008  jr          $ra
label_79c684:
    if (ctx->pc == 0x79C684u) {
        ctx->pc = 0x79C684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C680u;
        // 0x79c684: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79C688u;
        goto label_fallthrough_0x79c680;
    }
    ctx->pc = 0x79C680u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79C684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C680u;
        // 0x79c684: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79C680u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x79c680:
    ctx->pc = 0x79C688u;
}
