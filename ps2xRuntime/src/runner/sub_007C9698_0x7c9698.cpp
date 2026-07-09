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

// Function: sub_007C9698
// Address: 0x7c9698 - 0x7c96b0
void sub_007C9698_0x7c9698(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C9698_0x7c9698");
#endif

    ctx->pc = 0x7c9698u;

    // 0x7c9698: 0x38820002  xori        $v0, $a0, 0x2
    ctx->pc = 0x7c9698u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)2);
    // 0x7c969c: 0x3e00008  jr          $ra
    ctx->pc = 0x7C969Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C96A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C969Cu;
        // 0x7c96a0: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C969Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C96A4u;
    // 0x7c96a4: 0x0  nop
    ctx->pc = 0x7c96a4u;
    // NOP
    // 0x7c96a8: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x7c96a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c96ac: 0x0  nop
    ctx->pc = 0x7c96acu;
    // NOP
}
