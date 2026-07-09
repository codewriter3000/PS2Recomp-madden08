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

// Function: FUN_00488258
// Address: 0x488258 - 0x488274
void FUN_00488258_0x488258(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00488258_0x488258");
#endif

    switch (ctx->pc) {
        case 0x488268u: goto label_488268;
        default: break;
    }

    ctx->pc = 0x488258u;

    // 0x488258: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x488258u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48825c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48825cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x488260: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x488260u;
    SET_GPR_U32(ctx, 31, 0x488268u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x488260u, 0x488268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488268u;
label_488268:
    // 0x488268: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x488268u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48826c: 0x3e00008  jr          $ra
    ctx->pc = 0x48826Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x488270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48826Cu;
        // 0x488270: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48826Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x488274u;
}
