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

// Function: sub_00254878
// Address: 0x254878 - 0x254898
void sub_00254878_0x254878(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00254878_0x254878");
#endif

    switch (ctx->pc) {
        case 0x254888u: goto label_254888;
        default: break;
    }

    ctx->pc = 0x254878u;

    // 0x254878: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x254878u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25487c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25487cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x254880: 0xc08a01a  jal         func_228068
    ctx->pc = 0x254880u;
    SET_GPR_U32(ctx, 31, 0x254888u);
    ctx->pc = 0x228068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228068u, 0x254880u, 0x254888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254888u;
label_254888:
    // 0x254888: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x254888u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25488c: 0x3e00008  jr          $ra
    ctx->pc = 0x25488Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x254890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25488Cu;
        // 0x254890: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25488Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x254894u;
    // 0x254894: 0x0  nop
    ctx->pc = 0x254894u;
    // NOP
}
