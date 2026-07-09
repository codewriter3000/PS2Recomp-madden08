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

// Function: sub_00716B10
// Address: 0x716b10 - 0x716b28
void sub_00716B10_0x716b10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00716B10_0x716b10");
#endif

    ctx->pc = 0x716b10u;

    // 0x716b10: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x716b10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x716b14: 0x8c422c04  lw          $v0, 0x2C04($v0)
    ctx->pc = 0x716b14u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912C04u));
    // 0x716b18: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x716b18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x716b1c: 0x3e00008  jr          $ra
    ctx->pc = 0x716B1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x716B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x716B1Cu;
        // 0x716b20: 0xaf825494  sw          $v0, 0x5494($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 21652), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x716B1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x716B24u;
    // 0x716b24: 0x0  nop
    ctx->pc = 0x716b24u;
    // NOP
}
