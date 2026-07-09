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

// Function: FUN_007f8210
// Address: 0x7f8210 - 0x7f8220
void FUN_007f8210_0x7f8210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007f8210_0x7f8210");
#endif

    ctx->pc = 0x7f8210u;

    // 0x7f8210: 0x54800001  bnel        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7F8210u;
    {
        const bool branch_taken_0x7f8210 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x7f8210) {
            ctx->pc = 0x7F8214u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F8210u;
            // 0x7f8214: 0xaf842050  sw          $a0, 0x2050($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 8272), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F8218u;
            goto label_7f8218;
        }
    }
    ctx->pc = 0x7F8218u;
label_7f8218:
    // 0x7f8218: 0x3e00008  jr          $ra
    ctx->pc = 0x7F8218u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F8218u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F8220u;
}
