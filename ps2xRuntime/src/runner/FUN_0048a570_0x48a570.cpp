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

// Function: FUN_0048a570
// Address: 0x48a570 - 0x48a58c
void FUN_0048a570_0x48a570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0048a570_0x48a570");
#endif

    switch (ctx->pc) {
        case 0x48a580u: goto label_48a580;
        default: break;
    }

    ctx->pc = 0x48a570u;

    // 0x48a570: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48a570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48a574: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48a574u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48a578: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48A578u;
    SET_GPR_U32(ctx, 31, 0x48A580u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48A578u, 0x48A580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48A580u;
label_48a580:
    // 0x48a580: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48a580u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48a584: 0x3e00008  jr          $ra
    ctx->pc = 0x48A584u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48A588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48A584u;
        // 0x48a588: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48A584u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48A58Cu;
}
