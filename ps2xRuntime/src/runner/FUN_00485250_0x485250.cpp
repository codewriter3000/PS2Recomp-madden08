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

// Function: FUN_00485250
// Address: 0x485250 - 0x485270
void FUN_00485250_0x485250(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00485250_0x485250");
#endif

    switch (ctx->pc) {
        case 0x485260u: goto label_485260;
        default: break;
    }

    ctx->pc = 0x485250u;

    // 0x485250: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x485250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x485254: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x485254u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x485258: 0xc18671e  jal         func_619C78
    ctx->pc = 0x485258u;
    SET_GPR_U32(ctx, 31, 0x485260u);
    ctx->pc = 0x619C78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619C78u, 0x485258u, 0x485260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485260u;
label_485260:
    // 0x485260: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x485260u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x485264: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x485264u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x485268: 0x3e00008  jr          $ra
    ctx->pc = 0x485268u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48526Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485268u;
        // 0x48526c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485268u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485270u;
}
