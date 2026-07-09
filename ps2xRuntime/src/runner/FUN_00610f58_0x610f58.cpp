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

// Function: FUN_00610f58
// Address: 0x610f58 - 0x610f78
void FUN_00610f58_0x610f58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00610f58_0x610f58");
#endif

    switch (ctx->pc) {
        case 0x610f68u: goto label_610f68;
        default: break;
    }

    ctx->pc = 0x610f58u;

    // 0x610f58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x610f58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x610f5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x610f5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x610f60: 0xc1833d2  jal         func_60CF48
    ctx->pc = 0x610F60u;
    SET_GPR_U32(ctx, 31, 0x610F68u);
    ctx->pc = 0x60CF48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60CF48u, 0x610F60u, 0x610F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x610F68u;
label_610f68:
    // 0x610f68: 0x8f829bec  lw          $v0, -0x6414($gp)
    ctx->pc = 0x610f68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941676)));
    // 0x610f6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x610f6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x610f70: 0x3e00008  jr          $ra
    ctx->pc = 0x610F70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x610F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x610F70u;
        // 0x610f74: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x610F70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x610F78u;
}
