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

// Function: sub_006E2998
// Address: 0x6e2998 - 0x6e29b8
void sub_006E2998_0x6e2998(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006E2998_0x6e2998");
#endif

    switch (ctx->pc) {
        case 0x6e29a8u: goto label_6e29a8;
        default: break;
    }

    ctx->pc = 0x6e2998u;

    // 0x6e2998: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6e2998u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6e299c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6e299cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6e29a0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x6E29A0u;
    SET_GPR_U32(ctx, 31, 0x6E29A8u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x6E29A0u, 0x6E29A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E29A8u;
label_6e29a8:
    // 0x6e29a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6e29a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e29ac: 0x3e00008  jr          $ra
    ctx->pc = 0x6E29ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E29B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E29ACu;
        // 0x6e29b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E29ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E29B4u;
    // 0x6e29b4: 0x0  nop
    ctx->pc = 0x6e29b4u;
    // NOP
}
