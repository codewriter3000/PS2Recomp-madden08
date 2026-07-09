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

// Function: FUN_00289578
// Address: 0x289578 - 0x2895a8
void FUN_00289578_0x289578(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00289578_0x289578");
#endif

    switch (ctx->pc) {
        case 0x289594u: goto label_289594;
        case 0x28959cu: goto label_28959c;
        default: break;
    }

    ctx->pc = 0x289578u;

    // 0x289578: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x289578u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x28957c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x28957cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x289580: 0x8c4358c8  lw          $v1, 0x58C8($v0)
    ctx->pc = 0x289580u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x8858C8u));
    // 0x289584: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x289584u;
    {
        const bool branch_taken_0x289584 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x289588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289584u;
        // 0x289588: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x289584) {
            ctx->pc = 0x289594u;
            goto label_289594;
        }
    }
    ctx->pc = 0x28958Cu;
    // 0x28958c: 0xc0a2548  jal         func_289520
    ctx->pc = 0x28958Cu;
    SET_GPR_U32(ctx, 31, 0x289594u);
    ctx->pc = 0x289520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289520u, 0x28958Cu, 0x289594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x289594u;
label_289594:
    // 0x289594: 0xc0a2518  jal         func_289460
    ctx->pc = 0x289594u;
    SET_GPR_U32(ctx, 31, 0x28959Cu);
    ctx->pc = 0x289460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289460u, 0x289594u, 0x28959Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28959Cu;
label_28959c:
    // 0x28959c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x28959cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2895a0: 0x3e00008  jr          $ra
    ctx->pc = 0x2895A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2895A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2895A0u;
        // 0x2895a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2895A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2895A8u;
}
