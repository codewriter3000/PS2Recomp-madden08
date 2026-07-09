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

// Function: sub_003E6B50
// Address: 0x3e6b50 - 0x3e6b70
void sub_003E6B50_0x3e6b50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003E6B50_0x3e6b50");
#endif

    switch (ctx->pc) {
        case 0x3e6b60u: goto label_3e6b60;
        default: break;
    }

    ctx->pc = 0x3e6b50u;

    // 0x3e6b50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3e6b50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3e6b54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3e6b54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3e6b58: 0xc0f6ae2  jal         func_3DAB88
    ctx->pc = 0x3E6B58u;
    SET_GPR_U32(ctx, 31, 0x3E6B60u);
    ctx->pc = 0x3DAB88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DAB88u, 0x3E6B58u, 0x3E6B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E6B60u;
label_3e6b60:
    // 0x3e6b60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3e6b60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3e6b64: 0x3e00008  jr          $ra
    ctx->pc = 0x3E6B64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E6B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E6B64u;
        // 0x3e6b68: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E6B64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E6B6Cu;
    // 0x3e6b6c: 0x0  nop
    ctx->pc = 0x3e6b6cu;
    // NOP
}
