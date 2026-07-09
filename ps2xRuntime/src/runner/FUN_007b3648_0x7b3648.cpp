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

// Function: FUN_007b3648
// Address: 0x7b3648 - 0x7b36a0
void FUN_007b3648_0x7b3648(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007b3648_0x7b3648");
#endif

    switch (ctx->pc) {
        case 0x7b3660u: goto label_7b3660;
        case 0x7b3684u: goto label_7b3684;
        case 0x7b368cu: goto label_7b368c;
        case 0x7b3694u: goto label_7b3694;
        default: break;
    }

    ctx->pc = 0x7b3648u;

    // 0x7b3648: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7b3648u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7b364c: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7b364cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x7b3650: 0x24422ae8  addiu       $v0, $v0, 0x2AE8
    ctx->pc = 0x7b3650u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10984));
    // 0x7b3654: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b3654u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7b3658: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x7b3658u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x7b365c: 0x244201ac  addiu       $v0, $v0, 0x1AC
    ctx->pc = 0x7b365cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 428));
label_7b3660:
    // 0x7b3660: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x7b3660u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x7b3664: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x7b3664u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x7b3668: 0x0  nop
    ctx->pc = 0x7b3668u;
    // NOP
    // 0x7b366c: 0x0  nop
    ctx->pc = 0x7b366cu;
    // NOP
    // 0x7b3670: 0x0  nop
    ctx->pc = 0x7b3670u;
    // NOP
    // 0x7b3674: 0x461fffa  bgez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7B3674u;
    {
        const bool branch_taken_0x7b3674 = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x7B3678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3674u;
        // 0x7b3678: 0x2442ffd0  addiu       $v0, $v0, -0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967248));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b3674) {
            ctx->pc = 0x7B3660u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b3660;
        }
    }
    ctx->pc = 0x7B367Cu;
    // 0x7b367c: 0xc1ed0d8  jal         func_7B4360
    ctx->pc = 0x7B367Cu;
    SET_GPR_U32(ctx, 31, 0x7B3684u);
    ctx->pc = 0x7B4360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B4360u, 0x7B367Cu, 0x7B3684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B3684u;
label_7b3684:
    // 0x7b3684: 0xc1ed880  jal         func_7B6200
    ctx->pc = 0x7B3684u;
    SET_GPR_U32(ctx, 31, 0x7B368Cu);
    ctx->pc = 0x7B6200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B6200u, 0x7B3684u, 0x7B368Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B368Cu;
label_7b368c:
    // 0x7b368c: 0xc1ed418  jal         func_7B5060
    ctx->pc = 0x7B368Cu;
    SET_GPR_U32(ctx, 31, 0x7B3694u);
    ctx->pc = 0x7B5060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B5060u, 0x7B368Cu, 0x7B3694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B3694u;
label_7b3694:
    // 0x7b3694: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b3694u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b3698: 0x3e00008  jr          $ra
    ctx->pc = 0x7B3698u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B369Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3698u;
        // 0x7b369c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B3698u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B36A0u;
}
