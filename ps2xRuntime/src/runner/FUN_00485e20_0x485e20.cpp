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

// Function: FUN_00485e20
// Address: 0x485e20 - 0x485e40
void FUN_00485e20_0x485e20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00485e20_0x485e20");
#endif

    switch (ctx->pc) {
        case 0x485e30u: goto label_485e30;
        default: break;
    }

    ctx->pc = 0x485e20u;

    // 0x485e20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x485e20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x485e24: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x485e24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x485e28: 0xc16724e  jal         func_59C938
    ctx->pc = 0x485E28u;
    SET_GPR_U32(ctx, 31, 0x485E30u);
    ctx->pc = 0x59C938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59C938u, 0x485E28u, 0x485E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485E30u;
label_485e30:
    // 0x485e30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x485e30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x485e34: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x485e34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x485e38: 0x3e00008  jr          $ra
    ctx->pc = 0x485E38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x485E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485E38u;
        // 0x485e3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485E38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485E40u;
}
