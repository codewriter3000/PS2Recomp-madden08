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

// Function: sub_007AE810
// Address: 0x7ae810 - 0x7ae830
void sub_007AE810_0x7ae810(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007AE810_0x7ae810");
#endif

    switch (ctx->pc) {
        case 0x7ae820u: goto label_7ae820;
        default: break;
    }

    ctx->pc = 0x7ae810u;

    // 0x7ae810: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7ae810u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7ae814: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7ae814u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7ae818: 0xc1eb9ea  jal         func_7AE7A8
    ctx->pc = 0x7AE818u;
    SET_GPR_U32(ctx, 31, 0x7AE820u);
    ctx->pc = 0x7AE7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE7A8u, 0x7AE818u, 0x7AE820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AE820u;
label_7ae820:
    // 0x7ae820: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ae820u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ae824: 0x3e00008  jr          $ra
    ctx->pc = 0x7AE824u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AE828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE824u;
        // 0x7ae828: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AE824u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AE82Cu;
    // 0x7ae82c: 0x0  nop
    ctx->pc = 0x7ae82cu;
    // NOP
}
