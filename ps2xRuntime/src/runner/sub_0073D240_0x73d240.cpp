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

// Function: sub_0073D240
// Address: 0x73d240 - 0x73d250
void sub_0073D240_0x73d240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0073D240_0x73d240");
#endif

    ctx->pc = 0x73d240u;

    // 0x73d240: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x73d240u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x73d244: 0x3e00008  jr          $ra
    ctx->pc = 0x73D244u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x73D248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73D244u;
        // 0x73d248: 0x24429d38  addiu       $v0, $v0, -0x62C8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942008));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73D244u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x73D24Cu;
    // 0x73d24c: 0x0  nop
    ctx->pc = 0x73d24cu;
    // NOP
}
