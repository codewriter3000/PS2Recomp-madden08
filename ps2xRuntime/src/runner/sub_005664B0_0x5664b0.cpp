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

// Function: sub_005664B0
// Address: 0x5664b0 - 0x5664c8
void sub_005664B0_0x5664b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005664B0_0x5664b0");
#endif

    ctx->pc = 0x5664b0u;

    // 0x5664b0: 0xaf8091a0  sw          $zero, -0x6E60($gp)
    ctx->pc = 0x5664b0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939040), GPR_U32(ctx, 0));
    // 0x5664b4: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x5664b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x5664b8: 0xac206914  sw          $zero, 0x6914($at)
    ctx->pc = 0x5664b8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x906914u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x906914u, _value); } while (0);
    // 0x5664bc: 0x3e00008  jr          $ra
    ctx->pc = 0x5664BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5664BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5664C4u;
    // 0x5664c4: 0x0  nop
    ctx->pc = 0x5664c4u;
    // NOP
}
