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

// Function: sub_00641FD0
// Address: 0x641fd0 - 0x641ff0
void sub_00641FD0_0x641fd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00641FD0_0x641fd0");
#endif

    switch (ctx->pc) {
        case 0x641fe0u: goto label_641fe0;
        default: break;
    }

    ctx->pc = 0x641fd0u;

    // 0x641fd0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x641fd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x641fd4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x641fd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x641fd8: 0xc0857ec  jal         func_215FB0
    ctx->pc = 0x641FD8u;
    SET_GPR_U32(ctx, 31, 0x641FE0u);
    ctx->pc = 0x215FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215FB0u, 0x641FD8u, 0x641FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x641FE0u;
label_641fe0:
    // 0x641fe0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x641fe0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x641fe4: 0x3e00008  jr          $ra
    ctx->pc = 0x641FE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x641FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x641FE4u;
        // 0x641fe8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x641FE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x641FECu;
    // 0x641fec: 0x0  nop
    ctx->pc = 0x641fecu;
    // NOP
}
