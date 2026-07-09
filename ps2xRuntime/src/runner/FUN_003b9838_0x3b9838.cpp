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

// Function: FUN_003b9838
// Address: 0x3b9838 - 0x3b9864
void FUN_003b9838_0x3b9838(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b9838_0x3b9838");
#endif

    switch (ctx->pc) {
        case 0x3b9850u: goto label_3b9850;
        case 0x3b9858u: goto label_3b9858;
        default: break;
    }

    ctx->pc = 0x3b9838u;

    // 0x3b9838: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b9838u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b983c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b983cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b9840: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3B9840u;
    {
        const bool branch_taken_0x3b9840 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B9844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9840u;
        // 0x3b9844: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b9840) {
            ctx->pc = 0x3B9850u;
            goto label_3b9850;
        }
    }
    ctx->pc = 0x3B9848u;
    // 0x3b9848: 0xc0ee5da  jal         func_3B9768
    ctx->pc = 0x3B9848u;
    SET_GPR_U32(ctx, 31, 0x3B9850u);
    ctx->pc = 0x3B984Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9848u;
    // 0x3b984c: 0x8f844878  lw          $a0, 0x4878($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18552)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B9768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B9768u, 0x3B9848u, 0x3B9850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9850u;
label_3b9850:
    // 0x3b9850: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B9850u;
    SET_GPR_U32(ctx, 31, 0x3B9858u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B9850u, 0x3B9858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9858u;
label_3b9858:
    // 0x3b9858: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b9858u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b985c: 0x3e00008  jr          $ra
    ctx->pc = 0x3B985Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B9860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B985Cu;
        // 0x3b9860: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B985Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B9864u;
}
