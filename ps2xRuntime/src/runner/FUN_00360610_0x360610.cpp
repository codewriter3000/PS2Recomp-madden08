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

// Function: FUN_00360610
// Address: 0x360610 - 0x360694
void FUN_00360610_0x360610(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00360610_0x360610");
#endif

    switch (ctx->pc) {
        case 0x360648u: goto label_360648;
        case 0x360650u: goto label_360650;
        case 0x36065cu: goto label_36065c;
        case 0x360674u: goto label_360674;
        default: break;
    }

    ctx->pc = 0x360610u;

    // 0x360610: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x360610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x360614: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x360614u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x360618: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x360618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x36061c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x36061cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x360620: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x360620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x360624: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x360624u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x360628: 0x14c0000f  bnez        $a2, . + 4 + (0xF << 2)
    ctx->pc = 0x360628u;
    {
        const bool branch_taken_0x360628 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x36062Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360628u;
        // 0x36062c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x360628) {
            ctx->pc = 0x360668u;
            goto label_360668;
        }
    }
    ctx->pc = 0x360630u;
    // 0x360630: 0x26420020  addiu       $v0, $s2, 0x20
    ctx->pc = 0x360630u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 32));
    // 0x360634: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x360634u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x360638: 0x8c51000c  lw          $s1, 0xC($v0)
    ctx->pc = 0x360638u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x36063c: 0x1220000a  beqz        $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x36063Cu;
    {
        const bool branch_taken_0x36063c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x360640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36063Cu;
        // 0x360640: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36063c) {
            ctx->pc = 0x360668u;
            goto label_360668;
        }
    }
    ctx->pc = 0x360644u;
    // 0x360644: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x360644u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_360648:
    // 0x360648: 0xc116efa  jal         func_45BBE8
    ctx->pc = 0x360648u;
    SET_GPR_U32(ctx, 31, 0x360650u);
    ctx->pc = 0x36064Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x360648u;
    // 0x36064c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x360648u, 0x360650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x360650u;
label_360650:
    // 0x360650: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x360650u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x360654: 0xc0dd4de  jal         func_375378
    ctx->pc = 0x360654u;
    SET_GPR_U32(ctx, 31, 0x36065Cu);
    ctx->pc = 0x360658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x360654u;
    // 0x360658: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x375378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x375378u, 0x360654u, 0x36065Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36065Cu;
label_36065c:
    // 0x36065c: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x36065cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x360660: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x360660u;
    {
        const bool branch_taken_0x360660 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x360664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360660u;
        // 0x360664: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x360660) {
            ctx->pc = 0x360648u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_360648;
        }
    }
    ctx->pc = 0x360668u;
label_360668:
    // 0x360668: 0x8e4400b4  lw          $a0, 0xB4($s2)
    ctx->pc = 0x360668u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 180)));
    // 0x36066c: 0xc115d5a  jal         func_457568
    ctx->pc = 0x36066Cu;
    SET_GPR_U32(ctx, 31, 0x360674u);
    ctx->pc = 0x360670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36066Cu;
    // 0x360670: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x36066Cu, 0x360674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x360674u;
label_360674:
    // 0x360674: 0xae4000b4  sw          $zero, 0xB4($s2)
    ctx->pc = 0x360674u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 180), GPR_U32(ctx, 0));
    // 0x360678: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x360678u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x36067c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x36067cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x360680: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x360680u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x360684: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x360684u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x360688: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x360688u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x36068c: 0x3e00008  jr          $ra
    ctx->pc = 0x36068Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x360690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36068Cu;
        // 0x360690: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36068Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x360694u;
}
