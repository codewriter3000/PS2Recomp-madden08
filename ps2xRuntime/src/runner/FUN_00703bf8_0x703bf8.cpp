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

// Function: FUN_00703bf8
// Address: 0x703bf8 - 0x703c08
void FUN_00703bf8_0x703bf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00703bf8_0x703bf8");
#endif

    ctx->pc = 0x703bf8u;

    // 0x703bf8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x703bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x703bfc: 0x8c422b0c  lw          $v0, 0x2B0C($v0)
    ctx->pc = 0x703bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912B0Cu));
    // 0x703c00: 0x3e00008  jr          $ra
    ctx->pc = 0x703C00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x703C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x703C00u;
        // 0x703c04: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x703C00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x703C08u;
}
