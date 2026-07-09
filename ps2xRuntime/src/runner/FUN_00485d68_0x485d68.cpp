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

// Function: FUN_00485d68
// Address: 0x485d68 - 0x485d88
void FUN_00485d68_0x485d68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00485d68_0x485d68");
#endif

    switch (ctx->pc) {
        case 0x485d78u: goto label_485d78;
        default: break;
    }

    ctx->pc = 0x485d68u;

    // 0x485d68: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x485d68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x485d6c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x485d6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x485d70: 0xc16d966  jal         func_5B6598
    ctx->pc = 0x485D70u;
    SET_GPR_U32(ctx, 31, 0x485D78u);
    ctx->pc = 0x5B6598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6598u, 0x485D70u, 0x485D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485D78u;
label_485d78:
    // 0x485d78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x485d78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x485d7c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x485d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x485d80: 0x3e00008  jr          $ra
    ctx->pc = 0x485D80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x485D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485D80u;
        // 0x485d84: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485D80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485D88u;
}
