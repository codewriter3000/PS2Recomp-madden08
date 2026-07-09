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

// Function: FUN_006ffb08
// Address: 0x6ffb08 - 0x6ffb24
void FUN_006ffb08_0x6ffb08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006ffb08_0x6ffb08");
#endif

    switch (ctx->pc) {
        case 0x6ffb18u: goto label_6ffb18;
        default: break;
    }

    ctx->pc = 0x6ffb08u;

    // 0x6ffb08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6ffb08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6ffb0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6ffb0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6ffb10: 0xc1bff1c  jal         func_6FFC70
    ctx->pc = 0x6FFB10u;
    SET_GPR_U32(ctx, 31, 0x6FFB18u);
    ctx->pc = 0x6FFC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FFC70u, 0x6FFB10u, 0x6FFB18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FFB18u;
label_6ffb18:
    // 0x6ffb18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6ffb18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ffb1c: 0x3e00008  jr          $ra
    ctx->pc = 0x6FFB1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FFB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FFB1Cu;
        // 0x6ffb20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FFB1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FFB24u;
}
