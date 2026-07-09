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

// Function: sub_0066DBA8
// Address: 0x66dba8 - 0x66dbb8
void sub_0066DBA8_0x66dba8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0066DBA8_0x66dba8");
#endif

    ctx->pc = 0x66dba8u;

    // 0x66dba8: 0xaf84a470  sw          $a0, -0x5B90($gp)
    ctx->pc = 0x66dba8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943856), GPR_U32(ctx, 4));
    // 0x66dbac: 0x3e00008  jr          $ra
    ctx->pc = 0x66DBACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66DBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66DBACu;
        // 0x66dbb0: 0xaf85a474  sw          $a1, -0x5B8C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294943860), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66DBACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66DBB4u;
    // 0x66dbb4: 0x0  nop
    ctx->pc = 0x66dbb4u;
    // NOP
}
