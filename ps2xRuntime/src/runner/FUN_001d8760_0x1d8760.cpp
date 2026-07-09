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

// Function: FUN_001d8760
// Address: 0x1d8760 - 0x1d8780
void FUN_001d8760_0x1d8760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001d8760_0x1d8760");
#endif

    ctx->pc = 0x1d8760u;

    // 0x1d8760: 0x90820044  lbu         $v0, 0x44($a0)
    ctx->pc = 0x1d8760u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x1d8764: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1d8764u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1d8768: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x1d8768u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1d876c: 0xac450008  sw          $a1, 0x8($v0)
    ctx->pc = 0x1d876cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 5));
    // 0x1d8770: 0x90830044  lbu         $v1, 0x44($a0)
    ctx->pc = 0x1d8770u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x1d8774: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1d8774u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1d8778: 0x3e00008  jr          $ra
    ctx->pc = 0x1D8778u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D877Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8778u;
        // 0x1d877c: 0xa0830044  sb          $v1, 0x44($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 68), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D8778u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D8780u;
}
