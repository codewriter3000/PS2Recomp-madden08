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

// Function: sub_00642CE8
// Address: 0x642ce8 - 0x642cf8
void sub_00642CE8_0x642ce8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00642CE8_0x642ce8");
#endif

    ctx->pc = 0x642ce8u;

    // 0x642ce8: 0xaf84a034  sw          $a0, -0x5FCC($gp)
    ctx->pc = 0x642ce8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942772), GPR_U32(ctx, 4));
    // 0x642cec: 0x3e00008  jr          $ra
    ctx->pc = 0x642CECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x642CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642CECu;
        // 0x642cf0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x642CECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x642CF4u;
    // 0x642cf4: 0x0  nop
    ctx->pc = 0x642cf4u;
    // NOP
}
