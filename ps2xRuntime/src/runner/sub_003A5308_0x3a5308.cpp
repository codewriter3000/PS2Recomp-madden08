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

// Function: sub_003A5308
// Address: 0x3a5308 - 0x3a5320
void sub_003A5308_0x3a5308(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003A5308_0x3a5308");
#endif

    ctx->pc = 0x3a5308u;

    // 0x3a5308: 0x3e00008  jr          $ra
    ctx->pc = 0x3A5308u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A530Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5308u;
        // 0x3a530c: 0xaf844250  sw          $a0, 0x4250($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 16976), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A5308u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A5310u;
    // 0x3a5310: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3a5310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3a5314: 0x0  nop
    ctx->pc = 0x3a5314u;
    // NOP
    // 0x3a5318: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3a5318u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3a531c: 0x0  nop
    ctx->pc = 0x3a531cu;
    // NOP
}
