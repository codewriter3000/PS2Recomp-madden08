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

// Function: FUN_00207dc0
// Address: 0x207dc0 - 0x207de8
void FUN_00207dc0_0x207dc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00207dc0_0x207dc0");
#endif

    switch (ctx->pc) {
        case 0x207dd8u: goto label_207dd8;
        default: break;
    }

    ctx->pc = 0x207dc0u;

    // 0x207dc0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x207dc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x207dc4: 0x8f84d8ec  lw          $a0, -0x2714($gp)
    ctx->pc = 0x207dc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957292)));
    // 0x207dc8: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x207DC8u;
    {
        const bool branch_taken_0x207dc8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x207DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207DC8u;
        // 0x207dcc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207dc8) {
            ctx->pc = 0x207DDCu;
            goto label_207ddc;
        }
    }
    ctx->pc = 0x207DD0u;
    // 0x207dd0: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x207DD0u;
    SET_GPR_U32(ctx, 31, 0x207DD8u);
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x207DD0u, 0x207DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207DD8u;
label_207dd8:
    // 0x207dd8: 0xaf80d8ec  sw          $zero, -0x2714($gp)
    ctx->pc = 0x207dd8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957292), GPR_U32(ctx, 0));
label_207ddc:
    // 0x207ddc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x207ddcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x207de0: 0x3e00008  jr          $ra
    ctx->pc = 0x207DE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x207DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207DE0u;
        // 0x207de4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x207DE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x207DE8u;
}
