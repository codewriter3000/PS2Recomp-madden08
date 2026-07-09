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

// Function: FUN_00241bb0
// Address: 0x241bb0 - 0x241bd8
void FUN_00241bb0_0x241bb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00241bb0_0x241bb0");
#endif

    switch (ctx->pc) {
        case 0x241bc0u: goto label_241bc0;
        default: break;
    }

    ctx->pc = 0x241bb0u;

    // 0x241bb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x241bb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x241bb4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x241bb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x241bb8: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x241BB8u;
    SET_GPR_U32(ctx, 31, 0x241BC0u);
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x241BB8u, 0x241BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241BC0u;
label_241bc0:
    // 0x241bc0: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x241bc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x241bc4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x241bc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x241bc8: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x241bc8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241bcc: 0xaf83e0e0  sw          $v1, -0x1F20($gp)
    ctx->pc = 0x241bccu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294959328), GPR_U32(ctx, 3));
    // 0x241bd0: 0x3e00008  jr          $ra
    ctx->pc = 0x241BD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x241BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241BD0u;
        // 0x241bd4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241BD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x241BD8u;
}
