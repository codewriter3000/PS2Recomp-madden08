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

// Function: FUN_002419b8
// Address: 0x2419b8 - 0x2419c8
void FUN_002419b8_0x2419b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002419b8_0x2419b8");
#endif

    ctx->pc = 0x2419b8u;

    // 0x2419b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2419b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2419bc: 0xaf80e0e4  sw          $zero, -0x1F1C($gp)
    ctx->pc = 0x2419bcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294959332), GPR_U32(ctx, 0));
    // 0x2419c0: 0x3e00008  jr          $ra
    ctx->pc = 0x2419C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2419C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2419C0u;
        // 0x2419c4: 0xaf82e0e8  sw          $v0, -0x1F18($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294959336), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2419C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2419C8u;
}
