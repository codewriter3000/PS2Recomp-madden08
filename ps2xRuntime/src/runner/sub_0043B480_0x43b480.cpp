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

// Function: sub_0043B480
// Address: 0x43b480 - 0x43b4a0
void sub_0043B480_0x43b480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0043B480_0x43b480");
#endif

    switch (ctx->pc) {
        case 0x43b490u: goto label_43b490;
        default: break;
    }

    ctx->pc = 0x43b480u;

    // 0x43b480: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x43b480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x43b484: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x43b484u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x43b488: 0xc10ec2e  jal         func_43B0B8
    ctx->pc = 0x43B488u;
    SET_GPR_U32(ctx, 31, 0x43B490u);
    ctx->pc = 0x43B0B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43B0B8u, 0x43B488u, 0x43B490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43B490u;
label_43b490:
    // 0x43b490: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x43b490u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43b494: 0x3e00008  jr          $ra
    ctx->pc = 0x43B494u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43B498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43B494u;
        // 0x43b498: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43B494u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43B49Cu;
    // 0x43b49c: 0x0  nop
    ctx->pc = 0x43b49cu;
    // NOP
}
