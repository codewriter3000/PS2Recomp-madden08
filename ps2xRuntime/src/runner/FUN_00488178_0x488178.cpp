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

// Function: FUN_00488178
// Address: 0x488178 - 0x488194
void FUN_00488178_0x488178(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00488178_0x488178");
#endif

    switch (ctx->pc) {
        case 0x488188u: goto label_488188;
        default: break;
    }

    ctx->pc = 0x488178u;

    // 0x488178: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x488178u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48817c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48817cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x488180: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x488180u;
    SET_GPR_U32(ctx, 31, 0x488188u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x488180u, 0x488188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488188u;
label_488188:
    // 0x488188: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x488188u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48818c: 0x3e00008  jr          $ra
    ctx->pc = 0x48818Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x488190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48818Cu;
        // 0x488190: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48818Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x488194u;
}
