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

// Function: FUN_00787900
// Address: 0x787900 - 0x78791c
void FUN_00787900_0x787900(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00787900_0x787900");
#endif

    switch (ctx->pc) {
        case 0x787910u: goto label_787910;
        default: break;
    }

    ctx->pc = 0x787900u;

    // 0x787900: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x787900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x787904: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x787904u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x787908: 0xc1e19c0  jal         func_786700
    ctx->pc = 0x787908u;
    SET_GPR_U32(ctx, 31, 0x787910u);
    ctx->pc = 0x786700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x786700u, 0x787908u, 0x787910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x787910u;
label_787910:
    // 0x787910: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x787910u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x787914: 0x3e00008  jr          $ra
    ctx->pc = 0x787914u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x787918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787914u;
        // 0x787918: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x787914u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78791Cu;
}
