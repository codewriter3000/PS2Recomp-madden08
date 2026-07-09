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

// Function: FUN_0058d050
// Address: 0x58d050 - 0x58d078
void FUN_0058d050_0x58d050(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0058d050_0x58d050");
#endif

    switch (ctx->pc) {
        case 0x58d064u: goto label_58d064;
        default: break;
    }

    ctx->pc = 0x58d050u;

    // 0x58d050: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x58d050u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x58d054: 0xaf809678  sw          $zero, -0x6988($gp)
    ctx->pc = 0x58d054u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294940280), GPR_U32(ctx, 0));
    // 0x58d058: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x58d058u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x58d05c: 0xc1633e6  jal         func_58CF98
    ctx->pc = 0x58D05Cu;
    SET_GPR_U32(ctx, 31, 0x58D064u);
    ctx->pc = 0x58CF98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58CF98u, 0x58D05Cu, 0x58D064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58D064u;
label_58d064:
    // 0x58d064: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58d064u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58d068: 0xa3809685  sb          $zero, -0x697B($gp)
    ctx->pc = 0x58d068u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294940293), (uint8_t)GPR_U32(ctx, 0));
    // 0x58d06c: 0xaf80967c  sw          $zero, -0x6984($gp)
    ctx->pc = 0x58d06cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294940284), GPR_U32(ctx, 0));
    // 0x58d070: 0x3e00008  jr          $ra
    ctx->pc = 0x58D070u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58D074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58D070u;
        // 0x58d074: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58D070u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58D078u;
}
