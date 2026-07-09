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

// Function: sub_00558848
// Address: 0x558848 - 0x558858
void sub_00558848_0x558848(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00558848_0x558848");
#endif

    ctx->pc = 0x558848u;

    // 0x558848: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x558848u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x55884c: 0x3e00008  jr          $ra
    ctx->pc = 0x55884Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x558850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55884Cu;
        // 0x558850: 0xa044cdd5  sb          $a0, -0x322B($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 4294954453), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55884Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x558854u;
    // 0x558854: 0x0  nop
    ctx->pc = 0x558854u;
    // NOP
}
