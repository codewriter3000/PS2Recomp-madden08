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

// Function: FUN_00352618
// Address: 0x352618 - 0x352670
void FUN_00352618_0x352618(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00352618_0x352618");
#endif

    switch (ctx->pc) {
        case 0x352618u: goto label_352618;
        case 0x35261cu: goto label_35261c;
        case 0x352620u: goto label_352620;
        case 0x352624u: goto label_352624;
        case 0x352628u: goto label_352628;
        case 0x35262cu: goto label_35262c;
        case 0x352630u: goto label_352630;
        case 0x352634u: goto label_352634;
        case 0x352638u: goto label_352638;
        case 0x35263cu: goto label_35263c;
        case 0x352640u: goto label_352640;
        case 0x352644u: goto label_352644;
        case 0x352648u: goto label_352648;
        case 0x35264cu: goto label_35264c;
        case 0x352650u: goto label_352650;
        case 0x352654u: goto label_352654;
        case 0x352658u: goto label_352658;
        case 0x35265cu: goto label_35265c;
        case 0x352660u: goto label_352660;
        case 0x352664u: goto label_352664;
        case 0x352668u: goto label_352668;
        case 0x35266cu: goto label_35266c;
        default: break;
    }

    ctx->pc = 0x352618u;

label_352618:
    // 0x352618: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x352618u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_35261c:
    // 0x35261c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x35261cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_352620:
    // 0x352620: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x352620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_352624:
    // 0x352624: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x352624u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_352628:
    // 0x352628: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x352628u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35262c:
    // 0x35262c: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x35262cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_352630:
    // 0x352630: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
label_352634:
    if (ctx->pc == 0x352634u) {
        ctx->pc = 0x352634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352630u;
        // 0x352634: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352638u;
        goto label_352638;
    }
    ctx->pc = 0x352630u;
    {
        const bool branch_taken_0x352630 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x352634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352630u;
        // 0x352634: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x352630) {
            ctx->pc = 0x352650u;
            goto label_352650;
        }
    }
    ctx->pc = 0x352638u;
label_352638:
    // 0x352638: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x352638u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_35263c:
    // 0x35263c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x35263cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_352640:
    // 0x352640: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x352640u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_352644:
    // 0x352644: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x352644u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_352648:
    // 0x352648: 0x60f809  jalr        $v1
label_35264c:
    if (ctx->pc == 0x35264Cu) {
        ctx->pc = 0x35264Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352648u;
        // 0x35264c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352650u;
        goto label_352650;
    }
    ctx->pc = 0x352648u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x352650u);
        ctx->pc = 0x35264Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352648u;
        // 0x35264c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x352648u, 0x352650u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x352650u;
label_352650:
    // 0x352650: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x352650u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_352654:
    // 0x352654: 0xc0dcc22  jal         func_373088
label_352658:
    if (ctx->pc == 0x352658u) {
        ctx->pc = 0x352658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352654u;
        // 0x352658: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35265Cu;
        goto label_35265c;
    }
    ctx->pc = 0x352654u;
    SET_GPR_U32(ctx, 31, 0x35265Cu);
    ctx->pc = 0x352658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x352654u;
    // 0x352658: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x373088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x373088u, 0x352654u, 0x35265Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35265Cu;
label_35265c:
    // 0x35265c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x35265cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_352660:
    // 0x352660: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x352660u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_352664:
    // 0x352664: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x352664u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_352668:
    // 0x352668: 0x3e00008  jr          $ra
label_35266c:
    if (ctx->pc == 0x35266Cu) {
        ctx->pc = 0x35266Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352668u;
        // 0x35266c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352670u;
        goto label_fallthrough_0x352668;
    }
    ctx->pc = 0x352668u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35266Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352668u;
        // 0x35266c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x352668u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x352668:
    ctx->pc = 0x352670u;
}
