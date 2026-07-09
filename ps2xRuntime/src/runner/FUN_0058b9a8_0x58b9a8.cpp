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

// Function: FUN_0058b9a8
// Address: 0x58b9a8 - 0x58b9c8
void FUN_0058b9a8_0x58b9a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0058b9a8_0x58b9a8");
#endif

    ctx->pc = 0x58b9a8u;

    // 0x58b9a8: 0xac8a0024  sw          $t2, 0x24($a0)
    ctx->pc = 0x58b9a8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 10));
    // 0x58b9ac: 0xac850008  sw          $a1, 0x8($a0)
    ctx->pc = 0x58b9acu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
    // 0x58b9b0: 0xac86000c  sw          $a2, 0xC($a0)
    ctx->pc = 0x58b9b0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 6));
    // 0x58b9b4: 0xac870000  sw          $a3, 0x0($a0)
    ctx->pc = 0x58b9b4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 7));
    // 0x58b9b8: 0xac880004  sw          $t0, 0x4($a0)
    ctx->pc = 0x58b9b8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 8));
    // 0x58b9bc: 0xac890010  sw          $t1, 0x10($a0)
    ctx->pc = 0x58b9bcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 9));
    // 0x58b9c0: 0x3e00008  jr          $ra
    ctx->pc = 0x58B9C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58B9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58B9C0u;
        // 0x58b9c4: 0xac800020  sw          $zero, 0x20($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58B9C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58B9C8u;
}
