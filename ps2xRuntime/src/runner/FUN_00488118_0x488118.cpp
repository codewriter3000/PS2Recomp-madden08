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

// Function: FUN_00488118
// Address: 0x488118 - 0x488134
void FUN_00488118_0x488118(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00488118_0x488118");
#endif

    switch (ctx->pc) {
        case 0x488128u: goto label_488128;
        default: break;
    }

    ctx->pc = 0x488118u;

    // 0x488118: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x488118u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48811c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48811cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x488120: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x488120u;
    SET_GPR_U32(ctx, 31, 0x488128u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x488120u, 0x488128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488128u;
label_488128:
    // 0x488128: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x488128u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48812c: 0x3e00008  jr          $ra
    ctx->pc = 0x48812Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x488130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48812Cu;
        // 0x488130: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48812Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x488134u;
}
