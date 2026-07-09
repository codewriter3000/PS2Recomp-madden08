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

// Function: sub_0067A8D0
// Address: 0x67a8d0 - 0x67a8e8
void sub_0067A8D0_0x67a8d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0067A8D0_0x67a8d0");
#endif

    ctx->pc = 0x67a8d0u;

    // 0x67a8d0: 0xaf84a5a0  sw          $a0, -0x5A60($gp)
    ctx->pc = 0x67a8d0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294944160), GPR_U32(ctx, 4));
    // 0x67a8d4: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x67a8d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x67a8d8: 0xac257d14  sw          $a1, 0x7D14($at)
    ctx->pc = 0x67a8d8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x907D14u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x907D14u, _value); } while (0);
    // 0x67a8dc: 0x3e00008  jr          $ra
    ctx->pc = 0x67A8DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67A8DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67A8E4u;
    // 0x67a8e4: 0x0  nop
    ctx->pc = 0x67a8e4u;
    // NOP
}
