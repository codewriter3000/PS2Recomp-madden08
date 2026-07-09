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

// Function: sub_00406360
// Address: 0x406360 - 0x406370
void sub_00406360_0x406360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00406360_0x406360");
#endif

    ctx->pc = 0x406360u;

    // 0x406360: 0xac860988  sw          $a2, 0x988($a0)
    ctx->pc = 0x406360u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 2440), GPR_U32(ctx, 6));
    // 0x406364: 0x3e00008  jr          $ra
    ctx->pc = 0x406364u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x406368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406364u;
        // 0x406368: 0xac850984  sw          $a1, 0x984($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 2436), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x406364u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40636Cu;
    // 0x40636c: 0x0  nop
    ctx->pc = 0x40636cu;
    // NOP
}
