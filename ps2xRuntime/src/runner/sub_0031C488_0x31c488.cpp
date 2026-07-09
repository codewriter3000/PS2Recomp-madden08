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

// Function: sub_0031C488
// Address: 0x31c488 - 0x31c4a0
void sub_0031C488_0x31c488(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031C488_0x31c488");
#endif

    ctx->pc = 0x31c488u;

    // 0x31c488: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x31c488u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x31c48c: 0x8c622c90  lw          $v0, 0x2C90($v1)
    ctx->pc = 0x31c48cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x892C90u));
    // 0x31c490: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x31c490u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x31c494: 0x3e00008  jr          $ra
    ctx->pc = 0x31C494u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31C498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C494u;
        // 0x31c498: 0xac602c90  sw          $zero, 0x2C90($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 11408), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31C494u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31C49Cu;
    // 0x31c49c: 0x0  nop
    ctx->pc = 0x31c49cu;
    // NOP
}
