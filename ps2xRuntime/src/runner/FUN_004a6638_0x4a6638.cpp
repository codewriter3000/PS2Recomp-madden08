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

// Function: FUN_004a6638
// Address: 0x4a6638 - 0x4a6648
void FUN_004a6638_0x4a6638(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004a6638_0x4a6638");
#endif

    ctx->pc = 0x4a6638u;

    // 0x4a6638: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x4a6638u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x4a663c: 0x8c42627c  lw          $v0, 0x627C($v0)
    ctx->pc = 0x4a663cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90627Cu));
    // 0x4a6640: 0x3e00008  jr          $ra
    ctx->pc = 0x4A6640u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A6640u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A6648u;
}
