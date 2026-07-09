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

// Function: FUN_00362620
// Address: 0x362620 - 0x362678
void FUN_00362620_0x362620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00362620_0x362620");
#endif

    switch (ctx->pc) {
        case 0x362620u: goto label_362620;
        case 0x362624u: goto label_362624;
        case 0x362628u: goto label_362628;
        case 0x36262cu: goto label_36262c;
        case 0x362630u: goto label_362630;
        case 0x362634u: goto label_362634;
        case 0x362638u: goto label_362638;
        case 0x36263cu: goto label_36263c;
        case 0x362640u: goto label_362640;
        case 0x362644u: goto label_362644;
        case 0x362648u: goto label_362648;
        case 0x36264cu: goto label_36264c;
        case 0x362650u: goto label_362650;
        case 0x362654u: goto label_362654;
        case 0x362658u: goto label_362658;
        case 0x36265cu: goto label_36265c;
        case 0x362660u: goto label_362660;
        case 0x362664u: goto label_362664;
        case 0x362668u: goto label_362668;
        case 0x36266cu: goto label_36266c;
        case 0x362670u: goto label_362670;
        case 0x362674u: goto label_362674;
        default: break;
    }

    ctx->pc = 0x362620u;

label_362620:
    // 0x362620: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x362620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_362624:
    // 0x362624: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x362624u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_362628:
    // 0x362628: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x362628u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36262c:
    // 0x36262c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x36262cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_362630:
    // 0x362630: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x362630u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_362634:
    // 0x362634: 0x84660028  lh          $a2, 0x28($v1)
    ctx->pc = 0x362634u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_362638:
    // 0x362638: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x362638u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_36263c:
    // 0x36263c: 0x40f809  jalr        $v0
label_362640:
    if (ctx->pc == 0x362640u) {
        ctx->pc = 0x362640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36263Cu;
        // 0x362640: 0x862021  addu        $a0, $a0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362644u;
        goto label_362644;
    }
    ctx->pc = 0x36263Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x362644u);
        ctx->pc = 0x362640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36263Cu;
        // 0x362640: 0x862021  addu        $a0, $a0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36263Cu, 0x362644u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x362644u;
label_362644:
    // 0x362644: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x362644u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_362648:
    // 0x362648: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
label_36264c:
    if (ctx->pc == 0x36264Cu) {
        ctx->pc = 0x36264Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362648u;
        // 0x36264c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362650u;
        goto label_362650;
    }
    ctx->pc = 0x362648u;
    {
        const bool branch_taken_0x362648 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x36264Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362648u;
        // 0x36264c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x362648) {
            ctx->pc = 0x362668u;
            goto label_362668;
        }
    }
    ctx->pc = 0x362650u;
label_362650:
    // 0x362650: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x362650u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_362654:
    // 0x362654: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x362654u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_362658:
    // 0x362658: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x362658u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_36265c:
    // 0x36265c: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x36265cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_362660:
    // 0x362660: 0x40f809  jalr        $v0
label_362664:
    if (ctx->pc == 0x362664u) {
        ctx->pc = 0x362664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362660u;
        // 0x362664: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362668u;
        goto label_362668;
    }
    ctx->pc = 0x362660u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x362668u);
        ctx->pc = 0x362664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362660u;
        // 0x362664: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x362660u, 0x362668u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x362668u;
label_362668:
    // 0x362668: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x362668u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36266c:
    // 0x36266c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36266cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_362670:
    // 0x362670: 0x3e00008  jr          $ra
label_362674:
    if (ctx->pc == 0x362674u) {
        ctx->pc = 0x362674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362670u;
        // 0x362674: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362678u;
        goto label_fallthrough_0x362670;
    }
    ctx->pc = 0x362670u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x362674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362670u;
        // 0x362674: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x362670u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x362670:
    ctx->pc = 0x362678u;
}
