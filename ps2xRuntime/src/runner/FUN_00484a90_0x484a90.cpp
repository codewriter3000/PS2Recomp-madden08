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

// Function: FUN_00484a90
// Address: 0x484a90 - 0x484ab0
void FUN_00484a90_0x484a90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00484a90_0x484a90");
#endif

    switch (ctx->pc) {
        case 0x484aa0u: goto label_484aa0;
        default: break;
    }

    ctx->pc = 0x484a90u;

    // 0x484a90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x484a90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x484a94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x484a94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x484a98: 0xc19fc66  jal         func_67F198
    ctx->pc = 0x484A98u;
    SET_GPR_U32(ctx, 31, 0x484AA0u);
    ctx->pc = 0x67F198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67F198u, 0x484A98u, 0x484AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x484AA0u;
label_484aa0:
    // 0x484aa0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x484aa0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x484aa4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x484aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x484aa8: 0x3e00008  jr          $ra
    ctx->pc = 0x484AA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x484AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484AA8u;
        // 0x484aac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x484AA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x484AB0u;
}
