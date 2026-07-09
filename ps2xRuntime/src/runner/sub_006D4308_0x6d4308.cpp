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

// Function: sub_006D4308
// Address: 0x6d4308 - 0x6d4320
void sub_006D4308_0x6d4308(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006D4308_0x6d4308");
#endif

    ctx->pc = 0x6d4308u;

    // 0x6d4308: 0x8f82c110  lw          $v0, -0x3EF0($gp)
    ctx->pc = 0x6d4308u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294951184)));
    // 0x6d430c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x6d430cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6d4310: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x6d4310u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6d4314: 0x3e00008  jr          $ra
    ctx->pc = 0x6D4314u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D4318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D4314u;
        // 0x6d4318: 0x8c820000  lw          $v0, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D4314u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D431Cu;
    // 0x6d431c: 0x0  nop
    ctx->pc = 0x6d431cu;
    // NOP
}
