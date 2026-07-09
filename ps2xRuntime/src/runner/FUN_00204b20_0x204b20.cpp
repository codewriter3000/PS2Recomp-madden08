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

// Function: FUN_00204b20
// Address: 0x204b20 - 0x204b30
void FUN_00204b20_0x204b20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00204b20_0x204b20");
#endif

    ctx->pc = 0x204b20u;

    // 0x204b20: 0xaf84d8c8  sw          $a0, -0x2738($gp)
    ctx->pc = 0x204b20u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957256), GPR_U32(ctx, 4));
    // 0x204b24: 0xaf85d8cc  sw          $a1, -0x2734($gp)
    ctx->pc = 0x204b24u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957260), GPR_U32(ctx, 5));
    // 0x204b28: 0x3e00008  jr          $ra
    ctx->pc = 0x204B28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x204B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204B28u;
        // 0x204b2c: 0xaf86d8d0  sw          $a2, -0x2730($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294957264), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x204B28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x204B30u;
}
