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

// Function: FUN_00490608
// Address: 0x490608 - 0x49068c
void FUN_00490608_0x490608(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00490608_0x490608");
#endif

    switch (ctx->pc) {
        case 0x490640u: goto label_490640;
        case 0x490658u: goto label_490658;
        default: break;
    }

    ctx->pc = 0x490608u;

    // 0x490608: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x490608u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x49060c: 0x8f8389f4  lw          $v1, -0x760C($gp)
    ctx->pc = 0x49060cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937076)));
    // 0x490610: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x490610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x490614: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x490614u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x490618: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x490618u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49061c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x49061cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x490620: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x490620u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x490624: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x490624u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x490628: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x490628u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x49062c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x49062cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x490630: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x490630u;
    {
        const bool branch_taken_0x490630 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x490634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x490630u;
        // 0x490634: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x490630) {
            ctx->pc = 0x490670u;
            goto label_490670;
        }
    }
    ctx->pc = 0x490638u;
    // 0x490638: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x490638u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49063c: 0x0  nop
    ctx->pc = 0x49063cu;
    // NOP
label_490640:
    // 0x490640: 0x711021  addu        $v0, $v1, $s1
    ctx->pc = 0x490640u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x490644: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x490644u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x490648: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x490648u;
    {
        const bool branch_taken_0x490648 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x49064Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x490648u;
        // 0x49064c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x490648) {
            ctx->pc = 0x490658u;
            goto label_490658;
        }
    }
    ctx->pc = 0x490650u;
    // 0x490650: 0xc15f086  jal         func_57C218
    ctx->pc = 0x490650u;
    SET_GPR_U32(ctx, 31, 0x490658u);
    ctx->pc = 0x490654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x490650u;
    // 0x490654: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57C218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57C218u, 0x490650u, 0x490658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x490658u;
label_490658:
    // 0x490658: 0x8f8389f4  lw          $v1, -0x760C($gp)
    ctx->pc = 0x490658u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937076)));
    // 0x49065c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x49065cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x490660: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x490660u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x490664: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x490664u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x490668: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x490668u;
    {
        const bool branch_taken_0x490668 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x49066Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x490668u;
        // 0x49066c: 0x26310064  addiu       $s1, $s1, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x490668) {
            ctx->pc = 0x490640u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_490640;
        }
    }
    ctx->pc = 0x490670u;
label_490670:
    // 0x490670: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x490670u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x490674: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x490674u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x490678: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x490678u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x49067c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x49067cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x490680: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x490680u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x490684: 0x3e00008  jr          $ra
    ctx->pc = 0x490684u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x490688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x490684u;
        // 0x490688: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x490684u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49068Cu;
}
