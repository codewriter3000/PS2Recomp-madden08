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

// Function: FUN_0048f280
// Address: 0x48f280 - 0x48f2a8
void FUN_0048f280_0x48f280(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0048f280_0x48f280");
#endif

    switch (ctx->pc) {
        case 0x48f294u: goto label_48f294;
        default: break;
    }

    ctx->pc = 0x48f280u;

    // 0x48f280: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48f280u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48f284: 0x8f8489f0  lw          $a0, -0x7610($gp)
    ctx->pc = 0x48f284u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937072)));
    // 0x48f288: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48f288u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48f28c: 0xc206a18  jal         func_81A860
    ctx->pc = 0x48F28Cu;
    SET_GPR_U32(ctx, 31, 0x48F294u);
    ctx->pc = 0x81A860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A860u, 0x48F28Cu, 0x48F294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48F294u;
label_48f294:
    // 0x48f294: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x48f294u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x48f298: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48f298u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48f29c: 0xaf8289f0  sw          $v0, -0x7610($gp)
    ctx->pc = 0x48f29cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937072), GPR_U32(ctx, 2));
    // 0x48f2a0: 0x3e00008  jr          $ra
    ctx->pc = 0x48F2A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48F2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48F2A0u;
        // 0x48f2a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48F2A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48F2A8u;
}
