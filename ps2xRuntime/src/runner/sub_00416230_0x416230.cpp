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

// Function: sub_00416230
// Address: 0x416230 - 0x416240
void sub_00416230_0x416230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00416230_0x416230");
#endif

    ctx->pc = 0x416230u;

    // 0x416230: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x416230u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x416234: 0x3e00008  jr          $ra
    ctx->pc = 0x416234u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x416238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x416234u;
        // 0x416238: 0xac447cc8  sw          $a0, 0x7CC8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 31944), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x416234u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41623Cu;
    // 0x41623c: 0x0  nop
    ctx->pc = 0x41623cu;
    // NOP
}
