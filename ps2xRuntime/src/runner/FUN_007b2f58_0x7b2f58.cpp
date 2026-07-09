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

// Function: FUN_007b2f58
// Address: 0x7b2f58 - 0x7b2f68
void FUN_007b2f58_0x7b2f58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007b2f58_0x7b2f58");
#endif

    ctx->pc = 0x7b2f58u;

    // 0x7b2f58: 0x8f8258f0  lw          $v0, 0x58F0($gp)
    ctx->pc = 0x7b2f58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22768)));
    // 0x7b2f5c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x7b2f5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x7b2f60: 0x3e00008  jr          $ra
    ctx->pc = 0x7B2F60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B2F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B2F60u;
        // 0x7b2f64: 0xaf8258f0  sw          $v0, 0x58F0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 22768), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B2F60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B2F68u;
}
