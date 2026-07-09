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

// Function: sub_00798210
// Address: 0x798210 - 0x798220
void sub_00798210_0x798210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00798210_0x798210");
#endif

    ctx->pc = 0x798210u;

    // 0x798210: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x798210u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x798214: 0x3e00008  jr          $ra
    ctx->pc = 0x798214u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x798218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x798214u;
        // 0x798218: 0xa044085e  sb          $a0, 0x85E($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 2142), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x798214u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79821Cu;
    // 0x79821c: 0x0  nop
    ctx->pc = 0x79821cu;
    // NOP
}
