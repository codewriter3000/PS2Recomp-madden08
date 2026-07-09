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

// Function: sub_002A8DF0
// Address: 0x2a8df0 - 0x2a8e18
void sub_002A8DF0_0x2a8df0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A8DF0_0x2a8df0");
#endif

    switch (ctx->pc) {
        case 0x2a8e00u: goto label_2a8e00;
        default: break;
    }

    ctx->pc = 0x2a8df0u;

    // 0x2a8df0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2a8df0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2a8df4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2a8df4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2a8df8: 0xc0ae058  jal         func_2B8160
    ctx->pc = 0x2A8DF8u;
    SET_GPR_U32(ctx, 31, 0x2A8E00u);
    ctx->pc = 0x2B8160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B8160u, 0x2A8DF8u, 0x2A8E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A8E00u;
label_2a8e00:
    // 0x2a8e00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2a8e00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a8e04: 0xaf82fff0  sw          $v0, -0x10($gp)
    ctx->pc = 0x2a8e04u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294967280), GPR_U32(ctx, 2));
    // 0x2a8e08: 0xaf80ffe8  sw          $zero, -0x18($gp)
    ctx->pc = 0x2a8e08u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294967272), GPR_U32(ctx, 0));
    // 0x2a8e0c: 0x3e00008  jr          $ra
    ctx->pc = 0x2A8E0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A8E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A8E0Cu;
        // 0x2a8e10: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A8E0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A8E14u;
    // 0x2a8e14: 0x0  nop
    ctx->pc = 0x2a8e14u;
    // NOP
}
