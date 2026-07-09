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

// Function: FUN_00515e80
// Address: 0x515e80 - 0x515e90
void FUN_00515e80_0x515e80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00515e80_0x515e80");
#endif

    ctx->pc = 0x515e80u;

    // 0x515e80: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x515e80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x515e84: 0xa082017e  sb          $v0, 0x17E($a0)
    ctx->pc = 0x515e84u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 382), (uint8_t)GPR_U32(ctx, 2));
    // 0x515e88: 0x3e00008  jr          $ra
    ctx->pc = 0x515E88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x515E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x515E88u;
        // 0x515e8c: 0xa0a2015f  sb          $v0, 0x15F($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 351), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x515E88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x515E90u;
}
