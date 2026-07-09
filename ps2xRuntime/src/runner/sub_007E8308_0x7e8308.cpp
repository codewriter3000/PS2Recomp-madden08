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

// Function: sub_007E8308
// Address: 0x7e8308 - 0x7e8318
void sub_007E8308_0x7e8308(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007E8308_0x7e8308");
#endif

    ctx->pc = 0x7e8308u;

    // 0x7e8308: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7e8308u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7e830c: 0x3e00008  jr          $ra
    ctx->pc = 0x7E830Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E8310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E830Cu;
        // 0x7e8310: 0x2442b088  addiu       $v0, $v0, -0x4F78 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946952));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E830Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E8314u;
    // 0x7e8314: 0x0  nop
    ctx->pc = 0x7e8314u;
    // NOP
}
