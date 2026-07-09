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

// Function: FUN_003b1a58
// Address: 0x3b1a58 - 0x3b1a78
void FUN_003b1a58_0x3b1a58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b1a58_0x3b1a58");
#endif

    switch (ctx->pc) {
        case 0x3b1a68u: goto label_3b1a68;
        default: break;
    }

    ctx->pc = 0x3b1a58u;

    // 0x3b1a58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b1a58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b1a5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b1a5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3b1a60: 0xc0ec162  jal         func_3B0588
    ctx->pc = 0x3B1A60u;
    SET_GPR_U32(ctx, 31, 0x3B1A68u);
    ctx->pc = 0x3B1A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1A60u;
    // 0x3b1a64: 0x8c84000c  lw          $a0, 0xC($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B0588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B0588u, 0x3B1A60u, 0x3B1A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1A68u;
label_3b1a68:
    // 0x3b1a68: 0x8c420104  lw          $v0, 0x104($v0)
    ctx->pc = 0x3b1a68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 260)));
    // 0x3b1a6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b1a6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b1a70: 0x3e00008  jr          $ra
    ctx->pc = 0x3B1A70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B1A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1A70u;
        // 0x3b1a74: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B1A70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B1A78u;
}
