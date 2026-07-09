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

// Function: _StartThread
// Address: 0x81f5c0 - 0x81f5d0
void ps2__StartThread_0x81f5c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("ps2__StartThread_0x81f5c0");
#endif

    ctx->pc = 0x81f5c0u;

    // 0x81f5c0: 0x24030022  addiu       $v1, $zero, 0x22
    ctx->pc = 0x81f5c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x81f5c4: 0xc  syscall     0
    ctx->pc = 0x81f5c4u;
    runtime->handleSyscall(rdram, ctx, 0x0u);
    // 0x81f5c8: 0x3e00008  jr          $ra
    ctx->pc = 0x81F5C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81F5C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81F5D0u;
}
