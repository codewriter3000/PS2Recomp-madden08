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

// Function: FUN_007c6e10
// Address: 0x7c6e10 - 0x7c6e30
void FUN_007c6e10_0x7c6e10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007c6e10_0x7c6e10");
#endif

    switch (ctx->pc) {
        case 0x7c6e20u: goto label_7c6e20;
        default: break;
    }

    ctx->pc = 0x7c6e10u;

    // 0x7c6e10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7c6e10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7c6e14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c6e14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7c6e18: 0xc1f13ea  jal         func_7C4FA8
    ctx->pc = 0x7C6E18u;
    SET_GPR_U32(ctx, 31, 0x7C6E20u);
    ctx->pc = 0x7C4FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4FA8u, 0x7C6E18u, 0x7C6E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C6E20u;
label_7c6e20:
    // 0x7c6e20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c6e20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c6e24: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x7c6e24u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7c6e28: 0x3e00008  jr          $ra
    ctx->pc = 0x7C6E28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C6E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6E28u;
        // 0x7c6e2c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C6E28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C6E30u;
}
