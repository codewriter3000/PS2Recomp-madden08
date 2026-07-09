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

// Function: FUN_003755e8
// Address: 0x3755e8 - 0x37568c
void FUN_003755e8_0x3755e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003755e8_0x3755e8");
#endif

    switch (ctx->pc) {
        case 0x3755e8u: goto label_3755e8;
        case 0x3755ecu: goto label_3755ec;
        case 0x3755f0u: goto label_3755f0;
        case 0x3755f4u: goto label_3755f4;
        case 0x3755f8u: goto label_3755f8;
        case 0x3755fcu: goto label_3755fc;
        case 0x375600u: goto label_375600;
        case 0x375604u: goto label_375604;
        case 0x375608u: goto label_375608;
        case 0x37560cu: goto label_37560c;
        case 0x375610u: goto label_375610;
        case 0x375614u: goto label_375614;
        case 0x375618u: goto label_375618;
        case 0x37561cu: goto label_37561c;
        case 0x375620u: goto label_375620;
        case 0x375624u: goto label_375624;
        case 0x375628u: goto label_375628;
        case 0x37562cu: goto label_37562c;
        case 0x375630u: goto label_375630;
        case 0x375634u: goto label_375634;
        case 0x375638u: goto label_375638;
        case 0x37563cu: goto label_37563c;
        case 0x375640u: goto label_375640;
        case 0x375644u: goto label_375644;
        case 0x375648u: goto label_375648;
        case 0x37564cu: goto label_37564c;
        case 0x375650u: goto label_375650;
        case 0x375654u: goto label_375654;
        case 0x375658u: goto label_375658;
        case 0x37565cu: goto label_37565c;
        case 0x375660u: goto label_375660;
        case 0x375664u: goto label_375664;
        case 0x375668u: goto label_375668;
        case 0x37566cu: goto label_37566c;
        case 0x375670u: goto label_375670;
        case 0x375674u: goto label_375674;
        case 0x375678u: goto label_375678;
        case 0x37567cu: goto label_37567c;
        case 0x375680u: goto label_375680;
        case 0x375684u: goto label_375684;
        case 0x375688u: goto label_375688;
        default: break;
    }

    ctx->pc = 0x3755e8u;

label_3755e8:
    // 0x3755e8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x3755e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_3755ec:
    // 0x3755ec: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x3755ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_3755f0:
    // 0x3755f0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x3755f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_3755f4:
    // 0x3755f4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x3755f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3755f8:
    // 0x3755f8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3755f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_3755fc:
    // 0x3755fc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3755fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_375600:
    // 0x375600: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x375600u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_375604:
    // 0x375604: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x375604u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_375608:
    // 0x375608: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x375608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_37560c:
    // 0x37560c: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x37560cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_375610:
    // 0x375610: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x375610u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_375614:
    // 0x375614: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x375614u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_375618:
    // 0x375618: 0x8e54004c  lw          $s4, 0x4C($s2)
    ctx->pc = 0x375618u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
label_37561c:
    // 0x37561c: 0x0  nop
    ctx->pc = 0x37561cu;
    // NOP
label_375620:
    // 0x375620: 0x234102b  sltu        $v0, $s1, $s4
    ctx->pc = 0x375620u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
label_375624:
    // 0x375624: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_375628:
    if (ctx->pc == 0x375628u) {
        ctx->pc = 0x375628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375624u;
        // 0x375628: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37562Cu;
        goto label_37562c;
    }
    ctx->pc = 0x375624u;
    {
        const bool branch_taken_0x375624 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x375628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375624u;
        // 0x375628: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x375624) {
            ctx->pc = 0x375664u;
            goto label_375664;
        }
    }
    ctx->pc = 0x37562Cu;
label_37562c:
    // 0x37562c: 0xc116efa  jal         func_45BBE8
label_375630:
    if (ctx->pc == 0x375630u) {
        ctx->pc = 0x375630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37562Cu;
        // 0x375630: 0x26440040  addiu       $a0, $s2, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375634u;
        goto label_375634;
    }
    ctx->pc = 0x37562Cu;
    SET_GPR_U32(ctx, 31, 0x375634u);
    ctx->pc = 0x375630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37562Cu;
    // 0x375630: 0x26440040  addiu       $a0, $s2, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x37562Cu, 0x375634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x375634u;
label_375634:
    // 0x375634: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x375634u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_375638:
    // 0x375638: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x375638u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_37563c:
    // 0x37563c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x37563cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_375640:
    // 0x375640: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x375640u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_375644:
    // 0x375644: 0x40f809  jalr        $v0
label_375648:
    if (ctx->pc == 0x375648u) {
        ctx->pc = 0x375648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375644u;
        // 0x375648: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37564Cu;
        goto label_37564c;
    }
    ctx->pc = 0x375644u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37564Cu);
        ctx->pc = 0x375648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375644u;
        // 0x375648: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x375644u, 0x37564Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37564Cu;
label_37564c:
    // 0x37564c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x37564cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_375650:
    // 0x375650: 0xc1eb932  jal         func_7AE4C8
label_375654:
    if (ctx->pc == 0x375654u) {
        ctx->pc = 0x375654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375650u;
        // 0x375654: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375658u;
        goto label_375658;
    }
    ctx->pc = 0x375650u;
    SET_GPR_U32(ctx, 31, 0x375658u);
    ctx->pc = 0x375654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x375650u;
    // 0x375654: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x375650u, 0x375658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x375658u;
label_375658:
    // 0x375658: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
label_37565c:
    if (ctx->pc == 0x37565Cu) {
        ctx->pc = 0x37565Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375658u;
        // 0x37565c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375660u;
        goto label_375660;
    }
    ctx->pc = 0x375658u;
    {
        const bool branch_taken_0x375658 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x37565Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375658u;
        // 0x37565c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x375658) {
            ctx->pc = 0x375620u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_375620;
        }
    }
    ctx->pc = 0x375660u;
label_375660:
    // 0x375660: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x375660u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_375664:
    // 0x375664: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x375664u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_375668:
    // 0x375668: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x375668u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_37566c:
    // 0x37566c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x37566cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_375670:
    // 0x375670: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x375670u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_375674:
    // 0x375674: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x375674u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_375678:
    // 0x375678: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x375678u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_37567c:
    // 0x37567c: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x37567cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_375680:
    // 0x375680: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x375680u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_375684:
    // 0x375684: 0x3e00008  jr          $ra
label_375688:
    if (ctx->pc == 0x375688u) {
        ctx->pc = 0x375688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375684u;
        // 0x375688: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37568Cu;
        goto label_fallthrough_0x375684;
    }
    ctx->pc = 0x375684u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x375688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375684u;
        // 0x375688: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x375684u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x375684:
    ctx->pc = 0x37568Cu;
}
