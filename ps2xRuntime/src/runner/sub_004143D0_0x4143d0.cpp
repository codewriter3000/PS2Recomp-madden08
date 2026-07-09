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

// Function: sub_004143D0
// Address: 0x4143d0 - 0x4143e8
void sub_004143D0_0x4143d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004143D0_0x4143d0");
#endif

    ctx->pc = 0x4143d0u;

    // 0x4143d0: 0xaf8409b8  sw          $a0, 0x9B8($gp)
    ctx->pc = 0x4143d0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 2488), GPR_U32(ctx, 4));
    // 0x4143d4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4143d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4143d8: 0xac25e12c  sw          $a1, -0x1ED4($at)
    ctx->pc = 0x4143d8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x90E12Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x90E12Cu, _value); } while (0);
    // 0x4143dc: 0x3e00008  jr          $ra
    ctx->pc = 0x4143DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4143DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4143E4u;
    // 0x4143e4: 0x0  nop
    ctx->pc = 0x4143e4u;
    // NOP
}
