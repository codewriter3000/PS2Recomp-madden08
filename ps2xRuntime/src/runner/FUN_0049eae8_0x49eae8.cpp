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

// Function: FUN_0049eae8
// Address: 0x49eae8 - 0x49eaf0
void FUN_0049eae8_0x49eae8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0049eae8_0x49eae8");
#endif

    ctx->pc = 0x49eae8u;

    // 0x49eae8: 0x3e00008  jr          $ra
    ctx->pc = 0x49EAE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x49EAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49EAE8u;
        // 0x49eaec: 0xaf804f70  sw          $zero, 0x4F70($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 20336), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49EAE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49EAF0u;
}
