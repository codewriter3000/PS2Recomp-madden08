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

// Function: FUN_006fe608
// Address: 0x6fe608 - 0x6fe678
void FUN_006fe608_0x6fe608(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006fe608_0x6fe608");
#endif

    switch (ctx->pc) {
        case 0x6fe608u: goto label_6fe608;
        case 0x6fe60cu: goto label_6fe60c;
        case 0x6fe610u: goto label_6fe610;
        case 0x6fe614u: goto label_6fe614;
        case 0x6fe618u: goto label_6fe618;
        case 0x6fe61cu: goto label_6fe61c;
        case 0x6fe620u: goto label_6fe620;
        case 0x6fe624u: goto label_6fe624;
        case 0x6fe628u: goto label_6fe628;
        case 0x6fe62cu: goto label_6fe62c;
        case 0x6fe630u: goto label_6fe630;
        case 0x6fe634u: goto label_6fe634;
        case 0x6fe638u: goto label_6fe638;
        case 0x6fe63cu: goto label_6fe63c;
        case 0x6fe640u: goto label_6fe640;
        case 0x6fe644u: goto label_6fe644;
        case 0x6fe648u: goto label_6fe648;
        case 0x6fe64cu: goto label_6fe64c;
        case 0x6fe650u: goto label_6fe650;
        case 0x6fe654u: goto label_6fe654;
        case 0x6fe658u: goto label_6fe658;
        case 0x6fe65cu: goto label_6fe65c;
        case 0x6fe660u: goto label_6fe660;
        case 0x6fe664u: goto label_6fe664;
        case 0x6fe668u: goto label_6fe668;
        case 0x6fe66cu: goto label_6fe66c;
        case 0x6fe670u: goto label_6fe670;
        case 0x6fe674u: goto label_6fe674;
        default: break;
    }

    ctx->pc = 0x6fe608u;

label_6fe608:
    // 0x6fe608: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6fe608u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_6fe60c:
    // 0x6fe60c: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6fe60cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_6fe610:
    // 0x6fe610: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6fe610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_6fe614:
    // 0x6fe614: 0x2442e100  addiu       $v0, $v0, -0x1F00
    ctx->pc = 0x6fe614u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959360));
label_6fe618:
    // 0x6fe618: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6fe618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_6fe61c:
    // 0x6fe61c: 0x24500008  addiu       $s0, $v0, 0x8
    ctx->pc = 0x6fe61cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_6fe620:
    // 0x6fe620: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6fe620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_6fe624:
    // 0x6fe624: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x6fe624u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_6fe628:
    // 0x6fe628: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x6fe628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_6fe62c:
    // 0x6fe62c: 0x30b200ff  andi        $s2, $a1, 0xFF
    ctx->pc = 0x6fe62cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_6fe630:
    // 0x6fe630: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fe630u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_6fe634:
    // 0x6fe634: 0x2413ffff  addiu       $s3, $zero, -0x1
    ctx->pc = 0x6fe634u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_6fe638:
    // 0x6fe638: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x6fe638u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_6fe63c:
    // 0x6fe63c: 0x0  nop
    ctx->pc = 0x6fe63cu;
    // NOP
label_6fe640:
    // 0x6fe640: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6fe640u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6fe644:
    // 0x6fe644: 0x2610fffc  addiu       $s0, $s0, -0x4
    ctx->pc = 0x6fe644u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
label_6fe648:
    // 0x6fe648: 0x8c82001c  lw          $v0, 0x1C($a0)
    ctx->pc = 0x6fe648u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_6fe64c:
    // 0x6fe64c: 0x40f809  jalr        $v0
label_6fe650:
    if (ctx->pc == 0x6FE650u) {
        ctx->pc = 0x6FE650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE64Cu;
        // 0x6fe650: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE654u;
        goto label_6fe654;
    }
    ctx->pc = 0x6FE64Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6FE654u);
        ctx->pc = 0x6FE650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE64Cu;
        // 0x6fe650: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE64Cu, 0x6FE654u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6FE654u;
label_6fe654:
    // 0x6fe654: 0x5633fffa  bnel        $s1, $s3, . + 4 + (-0x6 << 2)
label_6fe658:
    if (ctx->pc == 0x6FE658u) {
        ctx->pc = 0x6FE658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE654u;
        // 0x6fe658: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE65Cu;
        goto label_6fe65c;
    }
    ctx->pc = 0x6FE654u;
    {
        const bool branch_taken_0x6fe654 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 19));
        if (branch_taken_0x6fe654) {
            ctx->pc = 0x6FE658u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6FE654u;
            // 0x6fe658: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6FE640u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6fe640;
        }
    }
    ctx->pc = 0x6FE65Cu;
label_6fe65c:
    // 0x6fe65c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6fe65cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_6fe660:
    // 0x6fe660: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6fe660u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_6fe664:
    // 0x6fe664: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6fe664u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_6fe668:
    // 0x6fe668: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x6fe668u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_6fe66c:
    // 0x6fe66c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fe66cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6fe670:
    // 0x6fe670: 0x3e00008  jr          $ra
label_6fe674:
    if (ctx->pc == 0x6FE674u) {
        ctx->pc = 0x6FE674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE670u;
        // 0x6fe674: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE678u;
        goto label_fallthrough_0x6fe670;
    }
    ctx->pc = 0x6FE670u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FE674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE670u;
        // 0x6fe674: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE670u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x6fe670:
    ctx->pc = 0x6FE678u;
}
