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

// Function: FUN_003d3960
// Address: 0x3d3960 - 0x3d3970
void FUN_003d3960_0x3d3960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003d3960_0x3d3960");
#endif

    ctx->pc = 0x3d3960u;

    // 0x3d3960: 0x3c030096  lui         $v1, 0x96
    ctx->pc = 0x3d3960u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
    // 0x3d3964: 0x8c624900  lw          $v0, 0x4900($v1)
    ctx->pc = 0x3d3964u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x964900u));
    // 0x3d3968: 0x3e00008  jr          $ra
    ctx->pc = 0x3D3968u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D396Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3968u;
        // 0x3d396c: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D3968u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D3970u;
}
