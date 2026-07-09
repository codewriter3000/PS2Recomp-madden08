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

// Function: FUN_006fd000
// Address: 0x6fd000 - 0x6fd01c
void FUN_006fd000_0x6fd000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006fd000_0x6fd000");
#endif

    switch (ctx->pc) {
        case 0x6fd010u: goto label_6fd010;
        default: break;
    }

    ctx->pc = 0x6fd000u;

    // 0x6fd000: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fd000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6fd004: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fd004u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6fd008: 0xc1bf46e  jal         func_6FD1B8
    ctx->pc = 0x6FD008u;
    SET_GPR_U32(ctx, 31, 0x6FD010u);
    ctx->pc = 0x6FD1B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FD1B8u, 0x6FD008u, 0x6FD010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FD010u;
label_6fd010:
    // 0x6fd010: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fd010u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fd014: 0x3e00008  jr          $ra
    ctx->pc = 0x6FD014u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FD018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FD014u;
        // 0x6fd018: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FD014u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FD01Cu;
}
