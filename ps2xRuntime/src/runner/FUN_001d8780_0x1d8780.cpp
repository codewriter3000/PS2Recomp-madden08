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

// Function: FUN_001d8780
// Address: 0x1d8780 - 0x1d87a0
void FUN_001d8780_0x1d8780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001d8780_0x1d8780");
#endif

    ctx->pc = 0x1d8780u;

    // 0x1d8780: 0x90820045  lbu         $v0, 0x45($a0)
    ctx->pc = 0x1d8780u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 69)));
    // 0x1d8784: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1d8784u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1d8788: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x1d8788u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1d878c: 0xac450014  sw          $a1, 0x14($v0)
    ctx->pc = 0x1d878cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 5));
    // 0x1d8790: 0x90830045  lbu         $v1, 0x45($a0)
    ctx->pc = 0x1d8790u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 69)));
    // 0x1d8794: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1d8794u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1d8798: 0x3e00008  jr          $ra
    ctx->pc = 0x1D8798u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D879Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8798u;
        // 0x1d879c: 0xa0830045  sb          $v1, 0x45($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 69), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D8798u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D87A0u;
}
