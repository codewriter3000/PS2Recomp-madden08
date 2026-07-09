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

// Function: FUN_006181b8
// Address: 0x6181b8 - 0x6181c8
void FUN_006181b8_0x6181b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006181b8_0x6181b8");
#endif

    ctx->pc = 0x6181b8u;

    // 0x6181b8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6181b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6181bc: 0x9042287d  lbu         $v0, 0x287D($v0)
    ctx->pc = 0x6181bcu;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x91287Du));
    // 0x6181c0: 0x3e00008  jr          $ra
    ctx->pc = 0x6181C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6181C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6181C8u;
}
