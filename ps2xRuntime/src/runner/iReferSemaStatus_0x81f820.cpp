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

// Function: iReferSemaStatus
// Address: 0x81f820 - 0x81f830
void iReferSemaStatus_0x81f820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("iReferSemaStatus_0x81f820");
#endif

    ctx->pc = 0x81f820u;

    // 0x81f820: 0x2403ffb8  addiu       $v1, $zero, -0x48
    ctx->pc = 0x81f820u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967224));
    // 0x81f824: 0xc  syscall     0
    ctx->pc = 0x81f824u;
    runtime->handleSyscall(rdram, ctx, 0x0u);
    // 0x81f828: 0x3e00008  jr          $ra
    ctx->pc = 0x81F828u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81F828u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81F830u;
}
