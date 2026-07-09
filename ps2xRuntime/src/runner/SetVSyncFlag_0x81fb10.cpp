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

// Function: SetVSyncFlag
// Address: 0x81fb10 - 0x81fb20
void SetVSyncFlag_0x81fb10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("SetVSyncFlag_0x81fb10");
#endif

    ctx->pc = 0x81fb10u;

    // 0x81fb10: 0x24030073  addiu       $v1, $zero, 0x73
    ctx->pc = 0x81fb10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    // 0x81fb14: 0xc  syscall     0
    ctx->pc = 0x81fb14u;
    runtime->handleSyscall(rdram, ctx, 0x0u);
    // 0x81fb18: 0x3e00008  jr          $ra
    ctx->pc = 0x81FB18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81FB18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81FB20u;
}
