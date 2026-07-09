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

// Function: sub_0069D980
// Address: 0x69d980 - 0x69d9a0
void sub_0069D980_0x69d980(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0069D980_0x69d980");
#endif

    switch (ctx->pc) {
        case 0x69d990u: goto label_69d990;
        default: break;
    }

    ctx->pc = 0x69d980u;

    // 0x69d980: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x69d980u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x69d984: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x69d984u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x69d988: 0xc1a7246  jal         func_69C918
    ctx->pc = 0x69D988u;
    SET_GPR_U32(ctx, 31, 0x69D990u);
    ctx->pc = 0x69D98Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69D988u;
    // 0x69d98c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69C918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69C918u, 0x69D988u, 0x69D990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69D990u;
label_69d990:
    // 0x69d990: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x69d990u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x69d994: 0x3e00008  jr          $ra
    ctx->pc = 0x69D994u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69D998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69D994u;
        // 0x69d998: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69D994u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69D99Cu;
    // 0x69d99c: 0x0  nop
    ctx->pc = 0x69d99cu;
    // NOP
}
