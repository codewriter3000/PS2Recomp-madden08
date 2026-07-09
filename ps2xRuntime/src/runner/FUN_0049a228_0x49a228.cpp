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

// Function: FUN_0049a228
// Address: 0x49a228 - 0x49a238
void FUN_0049a228_0x49a228(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0049a228_0x49a228");
#endif

    ctx->pc = 0x49a228u;

    // 0x49a228: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x49a228u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x49a22c: 0x8c4261d4  lw          $v0, 0x61D4($v0)
    ctx->pc = 0x49a22cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9061D4u));
    // 0x49a230: 0x3e00008  jr          $ra
    ctx->pc = 0x49A230u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49A230u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49A238u;
}
