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

// Function: FUN_0057de20
// Address: 0x57de20 - 0x57de40
void FUN_0057de20_0x57de20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0057de20_0x57de20");
#endif

    switch (ctx->pc) {
        case 0x57de34u: goto label_57de34;
        default: break;
    }

    ctx->pc = 0x57de20u;

    // 0x57de20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x57de20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x57de24: 0x8f849370  lw          $a0, -0x6C90($gp)
    ctx->pc = 0x57de24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939504)));
    // 0x57de28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57de28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57de2c: 0xc15ec1e  jal         func_57B078
    ctx->pc = 0x57DE2Cu;
    SET_GPR_U32(ctx, 31, 0x57DE34u);
    ctx->pc = 0x57B078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57B078u, 0x57DE2Cu, 0x57DE34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57DE34u;
label_57de34:
    // 0x57de34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57de34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57de38: 0x3e00008  jr          $ra
    ctx->pc = 0x57DE38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57DE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57DE38u;
        // 0x57de3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57DE38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57DE40u;
}
