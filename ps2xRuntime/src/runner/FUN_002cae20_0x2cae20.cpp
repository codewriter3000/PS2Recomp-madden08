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

// Function: FUN_002cae20
// Address: 0x2cae20 - 0x2cae40
void FUN_002cae20_0x2cae20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002cae20_0x2cae20");
#endif

    ctx->pc = 0x2cae20u;

    // 0x2cae20: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2cae20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x2cae24: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x2cae24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x2cae28: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x2cae28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2cae2c: 0xac834358  sw          $v1, 0x4358($a0)
    ctx->pc = 0x2cae2cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 17240), GPR_U32(ctx, 3));
    // 0x2cae30: 0xac804364  sw          $zero, 0x4364($a0)
    ctx->pc = 0x2cae30u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 17252), GPR_U32(ctx, 0));
    // 0x2cae34: 0xac80434c  sw          $zero, 0x434C($a0)
    ctx->pc = 0x2cae34u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 17228), GPR_U32(ctx, 0));
    // 0x2cae38: 0x3e00008  jr          $ra
    ctx->pc = 0x2CAE38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CAE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CAE38u;
        // 0x2cae3c: 0xac804340  sw          $zero, 0x4340($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 17216), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CAE38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CAE40u;
}
