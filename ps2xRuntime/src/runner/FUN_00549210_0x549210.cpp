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

// Function: FUN_00549210
// Address: 0x549210 - 0x549230
void FUN_00549210_0x549210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00549210_0x549210");
#endif

    switch (ctx->pc) {
        case 0x549224u: goto label_549224;
        default: break;
    }

    ctx->pc = 0x549210u;

    // 0x549210: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x549210u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x549214: 0x8f848ed0  lw          $a0, -0x7130($gp)
    ctx->pc = 0x549214u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938320)));
    // 0x549218: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x549218u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x54921c: 0xc152294  jal         func_548A50
    ctx->pc = 0x54921Cu;
    SET_GPR_U32(ctx, 31, 0x549224u);
    ctx->pc = 0x548A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x548A50u, 0x54921Cu, 0x549224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x549224u;
label_549224:
    // 0x549224: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x549224u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x549228: 0x3e00008  jr          $ra
    ctx->pc = 0x549228u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54922Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x549228u;
        // 0x54922c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x549228u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x549230u;
}
