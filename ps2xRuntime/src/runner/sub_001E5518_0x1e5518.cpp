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

// Function: sub_001E5518
// Address: 0x1e5518 - 0x1e5538
void sub_001E5518_0x1e5518(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E5518_0x1e5518");
#endif

    switch (ctx->pc) {
        case 0x1e5528u: goto label_1e5528;
        default: break;
    }

    ctx->pc = 0x1e5518u;

    // 0x1e5518: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e5518u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e551c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1e551cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1e5520: 0xc0792a8  jal         func_1E4AA0
    ctx->pc = 0x1E5520u;
    SET_GPR_U32(ctx, 31, 0x1E5528u);
    ctx->pc = 0x1E4AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4AA0u, 0x1E5520u, 0x1E5528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5528u;
label_1e5528:
    // 0x1e5528: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1e5528u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e552c: 0x3e00008  jr          $ra
    ctx->pc = 0x1E552Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E5530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E552Cu;
        // 0x1e5530: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E552Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E5534u;
    // 0x1e5534: 0x0  nop
    ctx->pc = 0x1e5534u;
    // NOP
}
