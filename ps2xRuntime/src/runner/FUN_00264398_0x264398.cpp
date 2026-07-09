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

// Function: FUN_00264398
// Address: 0x264398 - 0x2643b8
void FUN_00264398_0x264398(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00264398_0x264398");
#endif

    ctx->pc = 0x264398u;

    // 0x264398: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x264398u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x26439c: 0x2447c4c0  addiu       $a3, $v0, -0x3B40
    ctx->pc = 0x26439cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952128));
    // 0x2643a0: 0x80e30000  lb          $v1, 0x0($a3)
    ctx->pc = 0x2643a0u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x90C4C0u));
    // 0x2643a4: 0x80e50001  lb          $a1, 0x1($a3)
    ctx->pc = 0x2643a4u;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x90C4C1u));
    // 0x2643a8: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x2643a8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2643ac: 0xa0850001  sb          $a1, 0x1($a0)
    ctx->pc = 0x2643acu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 5));
    // 0x2643b0: 0x3e00008  jr          $ra
    ctx->pc = 0x2643B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2643B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2643B8u;
}
