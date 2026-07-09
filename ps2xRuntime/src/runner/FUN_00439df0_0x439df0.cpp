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

// Function: FUN_00439df0
// Address: 0x439df0 - 0x439e00
void FUN_00439df0_0x439df0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00439df0_0x439df0");
#endif

    ctx->pc = 0x439df0u;

    // 0x439df0: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x439df0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x439df4: 0xac24e4c4  sw          $a0, -0x1B3C($at)
    ctx->pc = 0x439df4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x90E4C4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x90E4C4u, _value); } while (0);
    // 0x439df8: 0x3e00008  jr          $ra
    ctx->pc = 0x439DF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x439DF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x439E00u;
}
