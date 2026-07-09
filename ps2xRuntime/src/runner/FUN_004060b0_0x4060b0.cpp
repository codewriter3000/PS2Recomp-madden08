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

// Function: FUN_004060b0
// Address: 0x4060b0 - 0x4060c0
void FUN_004060b0_0x4060b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004060b0_0x4060b0");
#endif

    ctx->pc = 0x4060b0u;

    // 0x4060b0: 0xac8004e4  sw          $zero, 0x4E4($a0)
    ctx->pc = 0x4060b0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 1252), GPR_U32(ctx, 0));
    // 0x4060b4: 0xa08001dc  sb          $zero, 0x1DC($a0)
    ctx->pc = 0x4060b4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 476), (uint8_t)GPR_U32(ctx, 0));
    // 0x4060b8: 0x3e00008  jr          $ra
    ctx->pc = 0x4060B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4060BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4060B8u;
        // 0x4060bc: 0xa08002dc  sb          $zero, 0x2DC($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 732), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4060B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4060C0u;
}
