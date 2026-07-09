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

// Function: FUN_004a6618
// Address: 0x4a6618 - 0x4a6628
void FUN_004a6618_0x4a6618(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004a6618_0x4a6618");
#endif

    ctx->pc = 0x4a6618u;

    // 0x4a6618: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x4a6618u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x4a661c: 0x9442627a  lhu         $v0, 0x627A($v0)
    ctx->pc = 0x4a661cu;
    SET_GPR_U32(ctx, 2, (uint16_t)FAST_READ16(0x90627Au));
    // 0x4a6620: 0x3e00008  jr          $ra
    ctx->pc = 0x4A6620u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A6620u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A6628u;
}
