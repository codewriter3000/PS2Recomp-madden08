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

// Function: FUN_00577d18
// Address: 0x577d18 - 0x577d28
void FUN_00577d18_0x577d18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00577d18_0x577d18");
#endif

    ctx->pc = 0x577d18u;

    // 0x577d18: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x577d18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x577d1c: 0xac242794  sw          $a0, 0x2794($at)
    ctx->pc = 0x577d1cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x912794u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912794u, _value); } while (0);
    // 0x577d20: 0x3e00008  jr          $ra
    ctx->pc = 0x577D20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x577D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x577D20u;
        // 0x577d24: 0xaf855028  sw          $a1, 0x5028($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 20520), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x577D20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x577D28u;
}
