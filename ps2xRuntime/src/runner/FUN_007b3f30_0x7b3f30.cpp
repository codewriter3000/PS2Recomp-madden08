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

// Function: FUN_007b3f30
// Address: 0x7b3f30 - 0x7b3f48
void FUN_007b3f30_0x7b3f30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007b3f30_0x7b3f30");
#endif

    ctx->pc = 0x7b3f30u;

    // 0x7b3f30: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x7b3f30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x7b3f34: 0xacc20008  sw          $v0, 0x8($a2)
    ctx->pc = 0x7b3f34u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
    // 0x7b3f38: 0xac46000c  sw          $a2, 0xC($v0)
    ctx->pc = 0x7b3f38u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 6));
    // 0x7b3f3c: 0xacc5000c  sw          $a1, 0xC($a2)
    ctx->pc = 0x7b3f3cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 5));
    // 0x7b3f40: 0x3e00008  jr          $ra
    ctx->pc = 0x7B3F40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B3F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3F40u;
        // 0x7b3f44: 0xaca60008  sw          $a2, 0x8($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B3F40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B3F48u;
}
