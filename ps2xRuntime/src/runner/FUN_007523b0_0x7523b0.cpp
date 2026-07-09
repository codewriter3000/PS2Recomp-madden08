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

// Function: FUN_007523b0
// Address: 0x7523b0 - 0x7523d8
void FUN_007523b0_0x7523b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007523b0_0x7523b0");
#endif

    switch (ctx->pc) {
        case 0x7523c0u: goto label_7523c0;
        case 0x7523c8u: goto label_7523c8;
        default: break;
    }

    ctx->pc = 0x7523b0u;

    // 0x7523b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7523b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7523b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7523b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7523b8: 0xc1ecaf6  jal         func_7B2BD8
    ctx->pc = 0x7523B8u;
    SET_GPR_U32(ctx, 31, 0x7523C0u);
    ctx->pc = 0x7B2BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2BD8u, 0x7523B8u, 0x7523C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7523C0u;
label_7523c0:
    // 0x7523c0: 0xc1ecc9a  jal         func_7B3268
    ctx->pc = 0x7523C0u;
    SET_GPR_U32(ctx, 31, 0x7523C8u);
    ctx->pc = 0x7B3268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3268u, 0x7523C0u, 0x7523C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7523C8u;
label_7523c8:
    // 0x7523c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7523c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7523cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7523ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7523d0: 0x3e00008  jr          $ra
    ctx->pc = 0x7523D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7523D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7523D0u;
        // 0x7523d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7523D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7523D8u;
}
