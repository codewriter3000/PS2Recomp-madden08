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

// Function: FUN_0045bbe8
// Address: 0x45bbe8 - 0x45bc08
void FUN_0045bbe8_0x45bbe8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0045bbe8_0x45bbe8");
#endif

    switch (ctx->pc) {
        case 0x45bbf8u: goto label_45bbf8;
        default: break;
    }

    ctx->pc = 0x45bbe8u;

    // 0x45bbe8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x45bbe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x45bbec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45bbecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x45bbf0: 0xc117016  jal         func_45C058
    ctx->pc = 0x45BBF0u;
    SET_GPR_U32(ctx, 31, 0x45BBF8u);
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x45BBF0u, 0x45BBF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45BBF8u;
label_45bbf8:
    // 0x45bbf8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x45bbf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x45bbfc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45bbfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x45bc00: 0x3e00008  jr          $ra
    ctx->pc = 0x45BC00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45BC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45BC00u;
        // 0x45bc04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45BC00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45BC08u;
}
