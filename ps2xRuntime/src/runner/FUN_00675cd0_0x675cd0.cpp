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

// Function: FUN_00675cd0
// Address: 0x675cd0 - 0x675cfc
void FUN_00675cd0_0x675cd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00675cd0_0x675cd0");
#endif

    switch (ctx->pc) {
        case 0x675ce0u: goto label_675ce0;
        case 0x675cf0u: goto label_675cf0;
        default: break;
    }

    ctx->pc = 0x675cd0u;

    // 0x675cd0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x675cd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x675cd4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x675cd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x675cd8: 0xc19d6f2  jal         func_675BC8
    ctx->pc = 0x675CD8u;
    SET_GPR_U32(ctx, 31, 0x675CE0u);
    ctx->pc = 0x675BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x675BC8u, 0x675CD8u, 0x675CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675CE0u;
label_675ce0:
    // 0x675ce0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x675CE0u;
    {
        const bool branch_taken_0x675ce0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x675CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675CE0u;
        // 0x675ce4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x675ce0) {
            ctx->pc = 0x675CF4u;
            goto label_675cf4;
        }
    }
    ctx->pc = 0x675CE8u;
    // 0x675ce8: 0xc19d784  jal         func_675E10
    ctx->pc = 0x675CE8u;
    SET_GPR_U32(ctx, 31, 0x675CF0u);
    ctx->pc = 0x675E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x675E10u, 0x675CE8u, 0x675CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675CF0u;
label_675cf0:
    // 0x675cf0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x675cf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_675cf4:
    // 0x675cf4: 0x3e00008  jr          $ra
    ctx->pc = 0x675CF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x675CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675CF4u;
        // 0x675cf8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x675CF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x675CFCu;
}
