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

// Function: FUN_00748db0
// Address: 0x748db0 - 0x748dd8
void FUN_00748db0_0x748db0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00748db0_0x748db0");
#endif

    switch (ctx->pc) {
        case 0x748dc0u: goto label_748dc0;
        case 0x748dc8u: goto label_748dc8;
        default: break;
    }

    ctx->pc = 0x748db0u;

    // 0x748db0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x748db0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x748db4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x748db4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x748db8: 0xc1efdfa  jal         func_7BF7E8
    ctx->pc = 0x748DB8u;
    SET_GPR_U32(ctx, 31, 0x748DC0u);
    ctx->pc = 0x7BF7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF7E8u, 0x748DB8u, 0x748DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x748DC0u;
label_748dc0:
    // 0x748dc0: 0xc1f03ce  jal         func_7C0F38
    ctx->pc = 0x748DC0u;
    SET_GPR_U32(ctx, 31, 0x748DC8u);
    ctx->pc = 0x7C0F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0F38u, 0x748DC0u, 0x748DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x748DC8u;
label_748dc8:
    // 0x748dc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x748dc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x748dcc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x748dccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x748dd0: 0x3e00008  jr          $ra
    ctx->pc = 0x748DD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x748DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748DD0u;
        // 0x748dd4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x748DD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x748DD8u;
}
