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

// Function: sub_00442B28
// Address: 0x442b28 - 0x442b40
void sub_00442B28_0x442b28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00442B28_0x442b28");
#endif

    ctx->pc = 0x442b28u;

    // 0x442b28: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x442b28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x442b2c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x442b2cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x442b30: 0x246308c0  addiu       $v1, $v1, 0x8C0
    ctx->pc = 0x442b30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2240));
    // 0x442b34: 0x3e00008  jr          $ra
    ctx->pc = 0x442B34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x442B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442B34u;
        // 0x442b38: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x442B34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x442B3Cu;
    // 0x442b3c: 0x0  nop
    ctx->pc = 0x442b3cu;
    // NOP
}
