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

// Function: sub_006D5840
// Address: 0x6d5840 - 0x6d5850
void sub_006D5840_0x6d5840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006D5840_0x6d5840");
#endif

    ctx->pc = 0x6d5840u;

    // 0x6d5840: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x6d5840u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x6d5844: 0x3e00008  jr          $ra
    ctx->pc = 0x6D5844u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D5848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D5844u;
        // 0x6d5848: 0xa0444a56  sb          $a0, 0x4A56($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 19030), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D5844u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D584Cu;
    // 0x6d584c: 0x0  nop
    ctx->pc = 0x6d584cu;
    // NOP
}
