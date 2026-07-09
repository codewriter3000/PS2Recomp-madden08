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

// Function: FUN_006f8a68
// Address: 0x6f8a68 - 0x6f8a88
void FUN_006f8a68_0x6f8a68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f8a68_0x6f8a68");
#endif

    ctx->pc = 0x6f8a68u;

    // 0x6f8a68: 0xaf80c7d0  sw          $zero, -0x3830($gp)
    ctx->pc = 0x6f8a68u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952912), GPR_U32(ctx, 0));
    // 0x6f8a6c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6f8a6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6f8a70: 0xac209f44  sw          $zero, -0x60BC($at)
    ctx->pc = 0x6f8a70u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x909F44u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x909F44u, _value); } while (0);
    // 0x6f8a74: 0xaf80c7d8  sw          $zero, -0x3828($gp)
    ctx->pc = 0x6f8a74u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952920), GPR_U32(ctx, 0));
    // 0x6f8a78: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6f8a78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6f8a7c: 0xac209f4c  sw          $zero, -0x60B4($at)
    ctx->pc = 0x6f8a7cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x909F4Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x909F4Cu, _value); } while (0);
    // 0x6f8a80: 0x3e00008  jr          $ra
    ctx->pc = 0x6F8A80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F8A80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F8A88u;
}
