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

// Function: FUN_003ac3b0
// Address: 0x3ac3b0 - 0x3ac3c8
void FUN_003ac3b0_0x3ac3b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ac3b0_0x3ac3b0");
#endif

    ctx->pc = 0x3ac3b0u;

    // 0x3ac3b0: 0x3c030018  lui         $v1, 0x18
    ctx->pc = 0x3ac3b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24 << 16));
    // 0x3ac3b4: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x3ac3b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ac3b8: 0x24637250  addiu       $v1, $v1, 0x7250
    ctx->pc = 0x3ac3b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 29264));
    // 0x3ac3bc: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x3ac3bcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x3ac3c0: 0x3e00008  jr          $ra
    ctx->pc = 0x3AC3C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AC3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC3C0u;
        // 0x3ac3c4: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AC3C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AC3C8u;
}
