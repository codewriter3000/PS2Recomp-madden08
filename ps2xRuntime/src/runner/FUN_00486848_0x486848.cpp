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

// Function: FUN_00486848
// Address: 0x486848 - 0x486868
void FUN_00486848_0x486848(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00486848_0x486848");
#endif

    switch (ctx->pc) {
        case 0x486858u: goto label_486858;
        default: break;
    }

    ctx->pc = 0x486848u;

    // 0x486848: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x486848u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48684c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48684cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x486850: 0xc1780ba  jal         func_5E02E8
    ctx->pc = 0x486850u;
    SET_GPR_U32(ctx, 31, 0x486858u);
    ctx->pc = 0x5E02E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E02E8u, 0x486850u, 0x486858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486858u;
label_486858:
    // 0x486858: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x486858u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48685c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48685cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x486860: 0x3e00008  jr          $ra
    ctx->pc = 0x486860u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x486864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486860u;
        // 0x486864: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486860u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x486868u;
}
