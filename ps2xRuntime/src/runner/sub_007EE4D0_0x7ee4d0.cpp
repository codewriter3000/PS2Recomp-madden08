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

// Function: sub_007EE4D0
// Address: 0x7ee4d0 - 0x7ee4f0
void sub_007EE4D0_0x7ee4d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007EE4D0_0x7ee4d0");
#endif

    switch (ctx->pc) {
        case 0x7ee4e0u: goto label_7ee4e0;
        default: break;
    }

    ctx->pc = 0x7ee4d0u;

    // 0x7ee4d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7ee4d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7ee4d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7ee4d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7ee4d8: 0xc1fbabe  jal         func_7EEAF8
    ctx->pc = 0x7EE4D8u;
    SET_GPR_U32(ctx, 31, 0x7EE4E0u);
    ctx->pc = 0x7EEAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EEAF8u, 0x7EE4D8u, 0x7EE4E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EE4E0u;
label_7ee4e0:
    // 0x7ee4e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ee4e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ee4e4: 0x3e00008  jr          $ra
    ctx->pc = 0x7EE4E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7EE4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EE4E4u;
        // 0x7ee4e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EE4E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7EE4ECu;
    // 0x7ee4ec: 0x0  nop
    ctx->pc = 0x7ee4ecu;
    // NOP
}
