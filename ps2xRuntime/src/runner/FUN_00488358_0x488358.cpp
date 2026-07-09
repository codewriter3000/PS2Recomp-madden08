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

// Function: FUN_00488358
// Address: 0x488358 - 0x488374
void FUN_00488358_0x488358(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00488358_0x488358");
#endif

    switch (ctx->pc) {
        case 0x488368u: goto label_488368;
        default: break;
    }

    ctx->pc = 0x488358u;

    // 0x488358: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x488358u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48835c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48835cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x488360: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x488360u;
    SET_GPR_U32(ctx, 31, 0x488368u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x488360u, 0x488368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488368u;
label_488368:
    // 0x488368: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x488368u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48836c: 0x3e00008  jr          $ra
    ctx->pc = 0x48836Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x488370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48836Cu;
        // 0x488370: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48836Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x488374u;
}
