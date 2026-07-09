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

// Function: sub_00416210
// Address: 0x416210 - 0x416220
void sub_00416210_0x416210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00416210_0x416210");
#endif

    ctx->pc = 0x416210u;

    // 0x416210: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x416210u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x416214: 0x3e00008  jr          $ra
    ctx->pc = 0x416214u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x416218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x416214u;
        // 0x416218: 0xac447cd8  sw          $a0, 0x7CD8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 31960), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x416214u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41621Cu;
    // 0x41621c: 0x0  nop
    ctx->pc = 0x41621cu;
    // NOP
}
