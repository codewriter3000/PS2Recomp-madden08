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

// Function: FUN_005b6dc8
// Address: 0x5b6dc8 - 0x5b6de8
void FUN_005b6dc8_0x5b6dc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005b6dc8_0x5b6dc8");
#endif

    switch (ctx->pc) {
        case 0x5b6dd8u: goto label_5b6dd8;
        default: break;
    }

    ctx->pc = 0x5b6dc8u;

    // 0x5b6dc8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5b6dc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5b6dcc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5b6dccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5b6dd0: 0xc16db44  jal         func_5B6D10
    ctx->pc = 0x5B6DD0u;
    SET_GPR_U32(ctx, 31, 0x5B6DD8u);
    ctx->pc = 0x5B6D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6D10u, 0x5B6DD0u, 0x5B6DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B6DD8u;
label_5b6dd8:
    // 0x5b6dd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b6dd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5b6ddc: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x5b6ddcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x5b6de0: 0x3e00008  jr          $ra
    ctx->pc = 0x5B6DE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B6DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B6DE0u;
        // 0x5b6de4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B6DE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B6DE8u;
}
