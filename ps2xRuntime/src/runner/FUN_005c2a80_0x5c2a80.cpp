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

// Function: FUN_005c2a80
// Address: 0x5c2a80 - 0x5c2aa0
void FUN_005c2a80_0x5c2a80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005c2a80_0x5c2a80");
#endif

    switch (ctx->pc) {
        case 0x5c2a94u: goto label_5c2a94;
        default: break;
    }

    ctx->pc = 0x5c2a80u;

    // 0x5c2a80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5c2a80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5c2a84: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x5c2a84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c2a88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5c2a88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5c2a8c: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x5C2A8Cu;
    SET_GPR_U32(ctx, 31, 0x5C2A94u);
    ctx->pc = 0x5C2A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C2A8Cu;
    // 0x5c2a90: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x5C2A8Cu, 0x5C2A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C2A94u;
label_5c2a94:
    // 0x5c2a94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5c2a94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5c2a98: 0x3e00008  jr          $ra
    ctx->pc = 0x5C2A98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C2A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C2A98u;
        // 0x5c2a9c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C2A98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C2AA0u;
}
