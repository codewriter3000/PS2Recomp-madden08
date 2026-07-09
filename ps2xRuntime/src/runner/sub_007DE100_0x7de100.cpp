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

// Function: sub_007DE100
// Address: 0x7de100 - 0x7de128
void sub_007DE100_0x7de100(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007DE100_0x7de100");
#endif

    switch (ctx->pc) {
        case 0x7de110u: goto label_7de110;
        default: break;
    }

    ctx->pc = 0x7de100u;

    // 0x7de100: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7de100u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7de104: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7de104u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7de108: 0xc1e891c  jal         func_7A2470
    ctx->pc = 0x7DE108u;
    SET_GPR_U32(ctx, 31, 0x7DE110u);
    ctx->pc = 0x7A2470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A2470u, 0x7DE108u, 0x7DE110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DE110u;
label_7de110:
    // 0x7de110: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7de110u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7de114: 0x3e00008  jr          $ra
    ctx->pc = 0x7DE114u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DE118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DE114u;
        // 0x7de118: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DE114u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DE11Cu;
    // 0x7de11c: 0x0  nop
    ctx->pc = 0x7de11cu;
    // NOP
    // 0x7de120: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x7de120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x7de124: 0x0  nop
    ctx->pc = 0x7de124u;
    // NOP
}
