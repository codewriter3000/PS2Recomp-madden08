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

// Function: FUN_004a6628
// Address: 0x4a6628 - 0x4a6638
void FUN_004a6628_0x4a6628(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004a6628_0x4a6628");
#endif

    ctx->pc = 0x4a6628u;

    // 0x4a6628: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x4a6628u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x4a662c: 0xac24627c  sw          $a0, 0x627C($at)
    ctx->pc = 0x4a662cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x90627Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x90627Cu, _value); } while (0);
    // 0x4a6630: 0x3e00008  jr          $ra
    ctx->pc = 0x4A6630u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A6630u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A6638u;
}
