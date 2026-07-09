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

// Function: FUN_006f8c70
// Address: 0x6f8c70 - 0x6f8c8c
void FUN_006f8c70_0x6f8c70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f8c70_0x6f8c70");
#endif

    switch (ctx->pc) {
        case 0x6f8c80u: goto label_6f8c80;
        default: break;
    }

    ctx->pc = 0x6f8c70u;

    // 0x6f8c70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6f8c70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6f8c74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f8c74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6f8c78: 0xc1be3e6  jal         func_6F8F98
    ctx->pc = 0x6F8C78u;
    SET_GPR_U32(ctx, 31, 0x6F8C80u);
    ctx->pc = 0x6F8F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F8F98u, 0x6F8C78u, 0x6F8C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F8C80u;
label_6f8c80:
    // 0x6f8c80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f8c80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f8c84: 0x3e00008  jr          $ra
    ctx->pc = 0x6F8C84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F8C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F8C84u;
        // 0x6f8c88: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F8C84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F8C8Cu;
}
