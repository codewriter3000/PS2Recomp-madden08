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

// Function: sub_00285BB0
// Address: 0x285bb0 - 0x285bc8
void sub_00285BB0_0x285bb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00285BB0_0x285bb0");
#endif

    ctx->pc = 0x285bb0u;

    // 0x285bb0: 0xaf84f670  sw          $a0, -0x990($gp)
    ctx->pc = 0x285bb0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294964848), GPR_U32(ctx, 4));
    // 0x285bb4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x285bb4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x285bb8: 0xac25cde4  sw          $a1, -0x321C($at)
    ctx->pc = 0x285bb8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x90CDE4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x90CDE4u, _value); } while (0);
    // 0x285bbc: 0x3e00008  jr          $ra
    ctx->pc = 0x285BBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x285BBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x285BC4u;
    // 0x285bc4: 0x0  nop
    ctx->pc = 0x285bc4u;
    // NOP
}
