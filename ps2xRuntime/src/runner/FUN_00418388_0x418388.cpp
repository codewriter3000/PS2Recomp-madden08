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

// Function: FUN_00418388
// Address: 0x418388 - 0x418398
void FUN_00418388_0x418388(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00418388_0x418388");
#endif

    ctx->pc = 0x418388u;

    // 0x418388: 0xaf840ad0  sw          $a0, 0xAD0($gp)
    ctx->pc = 0x418388u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 2768), GPR_U32(ctx, 4));
    // 0x41838c: 0xaf850ad4  sw          $a1, 0xAD4($gp)
    ctx->pc = 0x41838cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 2772), GPR_U32(ctx, 5));
    // 0x418390: 0x3e00008  jr          $ra
    ctx->pc = 0x418390u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x418394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418390u;
        // 0x418394: 0xaf860ad8  sw          $a2, 0xAD8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 2776), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x418390u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x418398u;
}
