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

// Function: sub_004413E0
// Address: 0x4413e0 - 0x441400
void sub_004413E0_0x4413e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004413E0_0x4413e0");
#endif

    switch (ctx->pc) {
        case 0x4413f0u: goto label_4413f0;
        default: break;
    }

    ctx->pc = 0x4413e0u;

    // 0x4413e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4413e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4413e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4413e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4413e8: 0xc1bac48  jal         func_6EB120
    ctx->pc = 0x4413E8u;
    SET_GPR_U32(ctx, 31, 0x4413F0u);
    ctx->pc = 0x6EB120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB120u, 0x4413E8u, 0x4413F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4413F0u;
label_4413f0:
    // 0x4413f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4413f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4413f4: 0x3e00008  jr          $ra
    ctx->pc = 0x4413F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4413F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4413F4u;
        // 0x4413f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4413F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4413FCu;
    // 0x4413fc: 0x0  nop
    ctx->pc = 0x4413fcu;
    // NOP
}
