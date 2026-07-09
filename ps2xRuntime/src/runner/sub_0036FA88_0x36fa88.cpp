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

// Function: sub_0036FA88
// Address: 0x36fa88 - 0x36faa0
void sub_0036FA88_0x36fa88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0036FA88_0x36fa88");
#endif

    ctx->pc = 0x36fa88u;

    // 0x36fa88: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x36fa88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x36fa8c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x36fa8cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36fa90: 0x2463ba48  addiu       $v1, $v1, -0x45B8
    ctx->pc = 0x36fa90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294949448));
    // 0x36fa94: 0x3e00008  jr          $ra
    ctx->pc = 0x36FA94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36FA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36FA94u;
        // 0x36fa98: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36FA94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36FA9Cu;
    // 0x36fa9c: 0x0  nop
    ctx->pc = 0x36fa9cu;
    // NOP
}
