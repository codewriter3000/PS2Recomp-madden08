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

// Function: FUN_0048e030
// Address: 0x48e030 - 0x48e050
void FUN_0048e030_0x48e030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0048e030_0x48e030");
#endif

    switch (ctx->pc) {
        case 0x48e044u: goto label_48e044;
        default: break;
    }

    ctx->pc = 0x48e030u;

    // 0x48e030: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48e030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48e034: 0x8f8489e4  lw          $a0, -0x761C($gp)
    ctx->pc = 0x48e034u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937060)));
    // 0x48e038: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48e038u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48e03c: 0xc1237b2  jal         func_48DEC8
    ctx->pc = 0x48E03Cu;
    SET_GPR_U32(ctx, 31, 0x48E044u);
    ctx->pc = 0x48DEC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48DEC8u, 0x48E03Cu, 0x48E044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48E044u;
label_48e044:
    // 0x48e044: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48e044u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48e048: 0x3e00008  jr          $ra
    ctx->pc = 0x48E048u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48E04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48E048u;
        // 0x48e04c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48E048u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48E050u;
}
