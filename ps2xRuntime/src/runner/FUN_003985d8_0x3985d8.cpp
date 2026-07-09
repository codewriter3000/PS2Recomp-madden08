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

// Function: FUN_003985d8
// Address: 0x3985d8 - 0x398680
void FUN_003985d8_0x3985d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003985d8_0x3985d8");
#endif

    switch (ctx->pc) {
        case 0x3985d8u: goto label_3985d8;
        case 0x3985dcu: goto label_3985dc;
        case 0x3985e0u: goto label_3985e0;
        case 0x3985e4u: goto label_3985e4;
        case 0x3985e8u: goto label_3985e8;
        case 0x3985ecu: goto label_3985ec;
        case 0x3985f0u: goto label_3985f0;
        case 0x3985f4u: goto label_3985f4;
        case 0x3985f8u: goto label_3985f8;
        case 0x3985fcu: goto label_3985fc;
        case 0x398600u: goto label_398600;
        case 0x398604u: goto label_398604;
        case 0x398608u: goto label_398608;
        case 0x39860cu: goto label_39860c;
        case 0x398610u: goto label_398610;
        case 0x398614u: goto label_398614;
        case 0x398618u: goto label_398618;
        case 0x39861cu: goto label_39861c;
        case 0x398620u: goto label_398620;
        case 0x398624u: goto label_398624;
        case 0x398628u: goto label_398628;
        case 0x39862cu: goto label_39862c;
        case 0x398630u: goto label_398630;
        case 0x398634u: goto label_398634;
        case 0x398638u: goto label_398638;
        case 0x39863cu: goto label_39863c;
        case 0x398640u: goto label_398640;
        case 0x398644u: goto label_398644;
        case 0x398648u: goto label_398648;
        case 0x39864cu: goto label_39864c;
        case 0x398650u: goto label_398650;
        case 0x398654u: goto label_398654;
        case 0x398658u: goto label_398658;
        case 0x39865cu: goto label_39865c;
        case 0x398660u: goto label_398660;
        case 0x398664u: goto label_398664;
        case 0x398668u: goto label_398668;
        case 0x39866cu: goto label_39866c;
        case 0x398670u: goto label_398670;
        case 0x398674u: goto label_398674;
        case 0x398678u: goto label_398678;
        case 0x39867cu: goto label_39867c;
        default: break;
    }

    ctx->pc = 0x3985d8u;

label_3985d8:
    // 0x3985d8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3985d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3985dc:
    // 0x3985dc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3985dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3985e0:
    // 0x3985e0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3985e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3985e4:
    // 0x3985e4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3985e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3985e8:
    // 0x3985e8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_3985ec:
    if (ctx->pc == 0x3985ECu) {
        ctx->pc = 0x3985ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3985E8u;
        // 0x3985ec: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3985F0u;
        goto label_3985f0;
    }
    ctx->pc = 0x3985E8u;
    {
        const bool branch_taken_0x3985e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3985ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3985E8u;
        // 0x3985ec: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3985e8) {
            ctx->pc = 0x398600u;
            goto label_398600;
        }
    }
    ctx->pc = 0x3985F0u;
label_3985f0:
    // 0x3985f0: 0xc0e94f0  jal         func_3A53C0
label_3985f4:
    if (ctx->pc == 0x3985F4u) {
        ctx->pc = 0x3985F8u;
        goto label_3985f8;
    }
    ctx->pc = 0x3985F0u;
    SET_GPR_U32(ctx, 31, 0x3985F8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3985F0u, 0x3985F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3985F8u;
label_3985f8:
    // 0x3985f8: 0x1000001d  b           . + 4 + (0x1D << 2)
label_3985fc:
    if (ctx->pc == 0x3985FCu) {
        ctx->pc = 0x3985FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3985F8u;
        // 0x3985fc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398600u;
        goto label_398600;
    }
    ctx->pc = 0x3985F8u;
    {
        const bool branch_taken_0x3985f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3985FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3985F8u;
        // 0x3985fc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3985f8) {
            ctx->pc = 0x398670u;
            goto label_398670;
        }
    }
    ctx->pc = 0x398600u;
label_398600:
    // 0x398600: 0x8f823640  lw          $v0, 0x3640($gp)
    ctx->pc = 0x398600u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 13888)));
label_398604:
    // 0x398604: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x398604u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_398608:
    // 0x398608: 0xc0e09ae  jal         func_3826B8
label_39860c:
    if (ctx->pc == 0x39860Cu) {
        ctx->pc = 0x39860Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398608u;
        // 0x39860c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398610u;
        goto label_398610;
    }
    ctx->pc = 0x398608u;
    SET_GPR_U32(ctx, 31, 0x398610u);
    ctx->pc = 0x39860Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398608u;
    // 0x39860c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3826B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3826B8u, 0x398608u, 0x398610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398610u;
label_398610:
    // 0x398610: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x398610u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_398614:
    // 0x398614: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x398614u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_398618:
    // 0x398618: 0x846401f8  lh          $a0, 0x1F8($v1)
    ctx->pc = 0x398618u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 504)));
label_39861c:
    // 0x39861c: 0x8c6201fc  lw          $v0, 0x1FC($v1)
    ctx->pc = 0x39861cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 508)));
label_398620:
    // 0x398620: 0x40f809  jalr        $v0
label_398624:
    if (ctx->pc == 0x398624u) {
        ctx->pc = 0x398624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398620u;
        // 0x398624: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398628u;
        goto label_398628;
    }
    ctx->pc = 0x398620u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x398628u);
        ctx->pc = 0x398624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398620u;
        // 0x398624: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x398620u, 0x398628u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x398628u;
label_398628:
    // 0x398628: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_39862c:
    if (ctx->pc == 0x39862Cu) {
        ctx->pc = 0x398630u;
        goto label_398630;
    }
    ctx->pc = 0x398628u;
    {
        const bool branch_taken_0x398628 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x398628) {
            ctx->pc = 0x398664u;
            goto label_398664;
        }
    }
    ctx->pc = 0x398630u;
label_398630:
    // 0x398630: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x398630u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_398634:
    // 0x398634: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x398634u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_398638:
    // 0x398638: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x398638u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_39863c:
    // 0x39863c: 0x40f809  jalr        $v0
label_398640:
    if (ctx->pc == 0x398640u) {
        ctx->pc = 0x398640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39863Cu;
        // 0x398640: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398644u;
        goto label_398644;
    }
    ctx->pc = 0x39863Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x398644u);
        ctx->pc = 0x398640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39863Cu;
        // 0x398640: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39863Cu, 0x398644u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x398644u;
label_398644:
    // 0x398644: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_398648:
    if (ctx->pc == 0x398648u) {
        ctx->pc = 0x39864Cu;
        goto label_39864c;
    }
    ctx->pc = 0x398644u;
    {
        const bool branch_taken_0x398644 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x398644) {
            ctx->pc = 0x398664u;
            goto label_398664;
        }
    }
    ctx->pc = 0x39864Cu;
label_39864c:
    // 0x39864c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x39864cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_398650:
    // 0x398650: 0x84640200  lh          $a0, 0x200($v1)
    ctx->pc = 0x398650u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 512)));
label_398654:
    // 0x398654: 0x8c620204  lw          $v0, 0x204($v1)
    ctx->pc = 0x398654u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 516)));
label_398658:
    // 0x398658: 0x40f809  jalr        $v0
label_39865c:
    if (ctx->pc == 0x39865Cu) {
        ctx->pc = 0x39865Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398658u;
        // 0x39865c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398660u;
        goto label_398660;
    }
    ctx->pc = 0x398658u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x398660u);
        ctx->pc = 0x39865Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398658u;
        // 0x39865c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x398658u, 0x398660u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x398660u;
label_398660:
    // 0x398660: 0x2882b  sltu        $s1, $zero, $v0
    ctx->pc = 0x398660u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_398664:
    // 0x398664: 0xc0e9516  jal         func_3A5458
label_398668:
    if (ctx->pc == 0x398668u) {
        ctx->pc = 0x398668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398664u;
        // 0x398668: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39866Cu;
        goto label_39866c;
    }
    ctx->pc = 0x398664u;
    SET_GPR_U32(ctx, 31, 0x39866Cu);
    ctx->pc = 0x398668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398664u;
    // 0x398668: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x398664u, 0x39866Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39866Cu;
label_39866c:
    // 0x39866c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x39866cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_398670:
    // 0x398670: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x398670u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_398674:
    // 0x398674: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x398674u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_398678:
    // 0x398678: 0x3e00008  jr          $ra
label_39867c:
    if (ctx->pc == 0x39867Cu) {
        ctx->pc = 0x39867Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398678u;
        // 0x39867c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398680u;
        goto label_fallthrough_0x398678;
    }
    ctx->pc = 0x398678u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39867Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398678u;
        // 0x39867c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x398678u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x398678:
    ctx->pc = 0x398680u;
}
