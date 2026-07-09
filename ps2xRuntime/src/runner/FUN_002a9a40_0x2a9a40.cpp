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

// Function: FUN_002a9a40
// Address: 0x2a9a40 - 0x2a9a60
void FUN_002a9a40_0x2a9a40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002a9a40_0x2a9a40");
#endif

    switch (ctx->pc) {
        case 0x2a9a50u: goto label_2a9a50;
        default: break;
    }

    ctx->pc = 0x2a9a40u;

    // 0x2a9a40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2a9a40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2a9a44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2a9a44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2a9a48: 0xc0aa5d8  jal         func_2A9760
    ctx->pc = 0x2A9A48u;
    SET_GPR_U32(ctx, 31, 0x2A9A50u);
    ctx->pc = 0x2A9760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A9760u, 0x2A9A48u, 0x2A9A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A9A50u;
label_2a9a50:
    // 0x2a9a50: 0x8f820018  lw          $v0, 0x18($gp)
    ctx->pc = 0x2a9a50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 24)));
    // 0x2a9a54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2a9a54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a9a58: 0x3e00008  jr          $ra
    ctx->pc = 0x2A9A58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A9A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A9A58u;
        // 0x2a9a5c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A9A58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A9A60u;
}
