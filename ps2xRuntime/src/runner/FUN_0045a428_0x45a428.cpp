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

// Function: FUN_0045a428
// Address: 0x45a428 - 0x45a444
void FUN_0045a428_0x45a428(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0045a428_0x45a428");
#endif

    switch (ctx->pc) {
        case 0x45a438u: goto label_45a438;
        default: break;
    }

    ctx->pc = 0x45a428u;

    // 0x45a428: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x45a428u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x45a42c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45a42cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x45a430: 0xc11698c  jal         func_45A630
    ctx->pc = 0x45A430u;
    SET_GPR_U32(ctx, 31, 0x45A438u);
    ctx->pc = 0x45A630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45A630u, 0x45A430u, 0x45A438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45A438u;
label_45a438:
    // 0x45a438: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45a438u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x45a43c: 0x3e00008  jr          $ra
    ctx->pc = 0x45A43Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45A440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A43Cu;
        // 0x45a440: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45A43Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45A444u;
}
