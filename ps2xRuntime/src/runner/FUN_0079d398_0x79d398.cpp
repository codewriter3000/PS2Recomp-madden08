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

// Function: FUN_0079d398
// Address: 0x79d398 - 0x79d3b8
void FUN_0079d398_0x79d398(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0079d398_0x79d398");
#endif

    ctx->pc = 0x79d398u;

    // 0x79d398: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x79d398u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79d39c: 0xac80001c  sw          $zero, 0x1C($a0)
    ctx->pc = 0x79d39cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 0));
    // 0x79d3a0: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x79d3a0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x79d3a4: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x79d3a4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x79d3a8: 0xac800010  sw          $zero, 0x10($a0)
    ctx->pc = 0x79d3a8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 0));
    // 0x79d3ac: 0xac800014  sw          $zero, 0x14($a0)
    ctx->pc = 0x79d3acu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 0));
    // 0x79d3b0: 0x3e00008  jr          $ra
    ctx->pc = 0x79D3B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79D3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D3B0u;
        // 0x79d3b4: 0xa080001b  sb          $zero, 0x1B($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 27), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79D3B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79D3B8u;
}
