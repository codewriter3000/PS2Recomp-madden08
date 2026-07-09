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

// Function: FUN_002fa980
// Address: 0x2fa980 - 0x2fa99c
void FUN_002fa980_0x2fa980(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002fa980_0x2fa980");
#endif

    switch (ctx->pc) {
        case 0x2fa990u: goto label_2fa990;
        default: break;
    }

    ctx->pc = 0x2fa980u;

    // 0x2fa980: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2fa980u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2fa984: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2fa984u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2fa988: 0xc0c13e2  jal         func_304F88
    ctx->pc = 0x2FA988u;
    SET_GPR_U32(ctx, 31, 0x2FA990u);
    ctx->pc = 0x2FA98Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA988u;
    // 0x2fa98c: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x304F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x304F88u, 0x2FA988u, 0x2FA990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA990u;
label_2fa990:
    // 0x2fa990: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2fa990u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2fa994: 0x3e00008  jr          $ra
    ctx->pc = 0x2FA994u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FA998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA994u;
        // 0x2fa998: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FA994u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2FA99Cu;
}
