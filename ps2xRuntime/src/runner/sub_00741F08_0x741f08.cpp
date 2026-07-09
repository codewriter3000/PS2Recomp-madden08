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

// Function: sub_00741F08
// Address: 0x741f08 - 0x741f20
void sub_00741F08_0x741f08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00741F08_0x741f08");
#endif

    ctx->pc = 0x741f08u;

    // 0x741f08: 0x3e00008  jr          $ra
    ctx->pc = 0x741F08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x741F08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x741F10u;
    // 0x741f10: 0xac440010  sw          $a0, 0x10($v0)
    ctx->pc = 0x741f10u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 4));
    // 0x741f14: 0x0  nop
    ctx->pc = 0x741f14u;
    // NOP
    // 0x741f18: 0xa0440001  sb          $a0, 0x1($v0)
    ctx->pc = 0x741f18u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x741f1c: 0x0  nop
    ctx->pc = 0x741f1cu;
    // NOP
}
