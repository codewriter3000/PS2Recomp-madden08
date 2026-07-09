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

// Function: FUN_00436b60
// Address: 0x436b60 - 0x436b7c
void FUN_00436b60_0x436b60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00436b60_0x436b60");
#endif

    switch (ctx->pc) {
        case 0x436b70u: goto label_436b70;
        default: break;
    }

    ctx->pc = 0x436b60u;

    // 0x436b60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x436b60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x436b64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x436b64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x436b68: 0xc10dae0  jal         func_436B80
    ctx->pc = 0x436B68u;
    SET_GPR_U32(ctx, 31, 0x436B70u);
    ctx->pc = 0x436B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x436B80u, 0x436B68u, 0x436B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x436B70u;
label_436b70:
    // 0x436b70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x436b70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x436b74: 0x3e00008  jr          $ra
    ctx->pc = 0x436B74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x436B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436B74u;
        // 0x436b78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x436B74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x436B7Cu;
}
