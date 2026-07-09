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

// Function: FUN_00701c58
// Address: 0x701c58 - 0x701c68
void FUN_00701c58_0x701c58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00701c58_0x701c58");
#endif

    ctx->pc = 0x701c58u;

    // 0x701c58: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x701c58u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x701c5c: 0x2c840001  sltiu       $a0, $a0, 0x1
    ctx->pc = 0x701c5cu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x701c60: 0x3e00008  jr          $ra
    ctx->pc = 0x701C60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x701C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x701C60u;
        // 0x701c64: 0xa3845384  sb          $a0, 0x5384($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 21380), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x701C60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x701C68u;
}
