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

// Function: sub_006A2588
// Address: 0x6a2588 - 0x6a25a8
void sub_006A2588_0x6a2588(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006A2588_0x6a2588");
#endif

    switch (ctx->pc) {
        case 0x6a2598u: goto label_6a2598;
        default: break;
    }

    ctx->pc = 0x6a2588u;

    // 0x6a2588: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6a2588u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6a258c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6a258cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6a2590: 0xc11b7e0  jal         func_46DF80
    ctx->pc = 0x6A2590u;
    SET_GPR_U32(ctx, 31, 0x6A2598u);
    ctx->pc = 0x46DF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46DF80u, 0x6A2590u, 0x6A2598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2598u;
label_6a2598:
    // 0x6a2598: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a2598u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a259c: 0x3e00008  jr          $ra
    ctx->pc = 0x6A259Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A25A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A259Cu;
        // 0x6a25a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A259Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A25A4u;
    // 0x6a25a4: 0x0  nop
    ctx->pc = 0x6a25a4u;
    // NOP
}
