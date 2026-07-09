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

// Function: FUN_0048f9f0
// Address: 0x48f9f0 - 0x48fa08
void FUN_0048f9f0_0x48f9f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0048f9f0_0x48f9f0");
#endif

    ctx->pc = 0x48f9f0u;

    // 0x48f9f0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x48f9f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x48f9f4: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x48f9f4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x48f9f8: 0x24424c28  addiu       $v0, $v0, 0x4C28
    ctx->pc = 0x48f9f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19496));
    // 0x48f9fc: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x48f9fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x48fa00: 0x3e00008  jr          $ra
    ctx->pc = 0x48FA00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48FA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48FA00u;
        // 0x48fa04: 0x94820000  lhu         $v0, 0x0($a0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48FA00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48FA08u;
}
