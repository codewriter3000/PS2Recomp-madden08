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

// Function: sub_003796B0
// Address: 0x3796b0 - 0x3796c8
void sub_003796B0_0x3796b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003796B0_0x3796b0");
#endif

    ctx->pc = 0x3796b0u;

    // 0x3796b0: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3796b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x3796b4: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x3796b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3796b8: 0x246349f0  addiu       $v1, $v1, 0x49F0
    ctx->pc = 0x3796b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 18928));
    // 0x3796bc: 0x3e00008  jr          $ra
    ctx->pc = 0x3796BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3796C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3796BCu;
        // 0x3796c0: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3796BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3796C4u;
    // 0x3796c4: 0x0  nop
    ctx->pc = 0x3796c4u;
    // NOP
}
