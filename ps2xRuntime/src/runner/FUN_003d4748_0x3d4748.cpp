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

// Function: FUN_003d4748
// Address: 0x3d4748 - 0x3d4758
void FUN_003d4748_0x3d4748(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003d4748_0x3d4748");
#endif

    ctx->pc = 0x3d4748u;

    // 0x3d4748: 0x5ca00001  bgtzl       $a1, . + 4 + (0x1 << 2)
    ctx->pc = 0x3D4748u;
    {
        const bool branch_taken_0x3d4748 = (GPR_S32(ctx, 5) > 0);
        if (branch_taken_0x3d4748) {
            ctx->pc = 0x3D474Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D4748u;
            // 0x3d474c: 0xac854024  sw          $a1, 0x4024($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 16420), GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D4750u;
            goto label_3d4750;
        }
    }
    ctx->pc = 0x3D4750u;
label_3d4750:
    // 0x3d4750: 0x3e00008  jr          $ra
    ctx->pc = 0x3D4750u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D4750u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D4758u;
}
