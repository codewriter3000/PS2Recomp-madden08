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

// Function: sub_006EB898
// Address: 0x6eb898 - 0x6eb8a8
void sub_006EB898_0x6eb898(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006EB898_0x6eb898");
#endif

    ctx->pc = 0x6eb898u;

    // 0x6eb898: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x6eb898u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x6eb89c: 0x3e00008  jr          $ra
    ctx->pc = 0x6EB89Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6EB8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB89Cu;
        // 0x6eb8a0: 0xac4456b0  sw          $a0, 0x56B0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 22192), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6EB89Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6EB8A4u;
    // 0x6eb8a4: 0x0  nop
    ctx->pc = 0x6eb8a4u;
    // NOP
}
