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

// Function: FUN_006db5d0
// Address: 0x6db5d0 - 0x6db5e0
void FUN_006db5d0_0x6db5d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006db5d0_0x6db5d0");
#endif

    ctx->pc = 0x6db5d0u;

    // 0x6db5d0: 0x54800001  bnel        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6DB5D0u;
    {
        const bool branch_taken_0x6db5d0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x6db5d0) {
            ctx->pc = 0x6DB5D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6DB5D0u;
            // 0x6db5d4: 0xac850000  sw          $a1, 0x0($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6DB5D8u;
            goto label_6db5d8;
        }
    }
    ctx->pc = 0x6DB5D8u;
label_6db5d8:
    // 0x6db5d8: 0x3e00008  jr          $ra
    ctx->pc = 0x6DB5D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DB5D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DB5E0u;
}
