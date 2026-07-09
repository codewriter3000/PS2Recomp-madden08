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

// Function: FUN_00428120
// Address: 0x428120 - 0x42813c
void FUN_00428120_0x428120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00428120_0x428120");
#endif

    switch (ctx->pc) {
        case 0x428130u: goto label_428130;
        default: break;
    }

    ctx->pc = 0x428120u;

    // 0x428120: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x428120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x428124: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x428124u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x428128: 0xc105f8a  jal         func_417E28
    ctx->pc = 0x428128u;
    SET_GPR_U32(ctx, 31, 0x428130u);
    ctx->pc = 0x417E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417E28u, 0x428128u, 0x428130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428130u;
label_428130:
    // 0x428130: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x428130u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x428134: 0x3e00008  jr          $ra
    ctx->pc = 0x428134u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x428138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x428134u;
        // 0x428138: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x428134u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42813Cu;
}
