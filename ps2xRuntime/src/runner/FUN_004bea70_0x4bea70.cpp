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

// Function: FUN_004bea70
// Address: 0x4bea70 - 0x4bea88
void FUN_004bea70_0x4bea70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004bea70_0x4bea70");
#endif

    ctx->pc = 0x4bea70u;

    // 0x4bea70: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x4bea70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x4bea74: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x4bea74u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x4bea78: 0x2442a2f8  addiu       $v0, $v0, -0x5D08
    ctx->pc = 0x4bea78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943480));
    // 0x4bea7c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x4bea7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x4bea80: 0x3e00008  jr          $ra
    ctx->pc = 0x4BEA80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BEA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BEA80u;
        // 0x4bea84: 0x84820000  lh          $v0, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BEA80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BEA88u;
}
