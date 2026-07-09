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

// Function: FUN_006f8b20
// Address: 0x6f8b20 - 0x6f8b34
void FUN_006f8b20_0x6f8b20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f8b20_0x6f8b20");
#endif

    ctx->pc = 0x6f8b20u;

    // 0x6f8b20: 0xaf80c7e0  sw          $zero, -0x3820($gp)
    ctx->pc = 0x6f8b20u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952928), GPR_U32(ctx, 0));
    // 0x6f8b24: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6f8b24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6f8b28: 0xac209f54  sw          $zero, -0x60AC($at)
    ctx->pc = 0x6f8b28u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x909F54u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x909F54u, _value); } while (0);
    // 0x6f8b2c: 0x3e00008  jr          $ra
    ctx->pc = 0x6F8B2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F8B2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F8B34u;
}
