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

// Function: FUN_0058d078
// Address: 0x58d078 - 0x58d088
void FUN_0058d078_0x58d078(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0058d078_0x58d078");
#endif

    ctx->pc = 0x58d078u;

    // 0x58d078: 0x54800001  bnel        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x58D078u;
    {
        const bool branch_taken_0x58d078 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x58d078) {
            ctx->pc = 0x58D07Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x58D078u;
            // 0x58d07c: 0xac850018  sw          $a1, 0x18($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x58D080u;
            goto label_58d080;
        }
    }
    ctx->pc = 0x58D080u;
label_58d080:
    // 0x58d080: 0x3e00008  jr          $ra
    ctx->pc = 0x58D080u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58D080u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58D088u;
}
