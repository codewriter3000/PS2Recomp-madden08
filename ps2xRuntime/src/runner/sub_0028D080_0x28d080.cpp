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

// Function: sub_0028D080
// Address: 0x28d080 - 0x28d0a0
void sub_0028D080_0x28d080(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0028D080_0x28d080");
#endif

    ctx->pc = 0x28d080u;

    // 0x28d080: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x28d080u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x28d084: 0x24635b20  addiu       $v1, $v1, 0x5B20
    ctx->pc = 0x28d084u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23328));
    // 0x28d088: 0x90640045  lbu         $a0, 0x45($v1)
    ctx->pc = 0x28d088u;
    SET_GPR_U32(ctx, 4, (uint8_t)FAST_READ8(0x885B65u));
    // 0x28d08c: 0x90620044  lbu         $v0, 0x44($v1)
    ctx->pc = 0x28d08cu;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x885B64u));
    // 0x28d090: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x28d090u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x28d094: 0x3e00008  jr          $ra
    ctx->pc = 0x28D094u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28D098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D094u;
        // 0x28d098: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28D094u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28D09Cu;
    // 0x28d09c: 0x0  nop
    ctx->pc = 0x28d09cu;
    // NOP
}
