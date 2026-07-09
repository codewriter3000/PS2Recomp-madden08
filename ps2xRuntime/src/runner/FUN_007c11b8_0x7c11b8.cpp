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

// Function: FUN_007c11b8
// Address: 0x7c11b8 - 0x7c11e0
void FUN_007c11b8_0x7c11b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007c11b8_0x7c11b8");
#endif

    ctx->pc = 0x7c11b8u;

    // 0x7c11b8: 0x3c035000  lui         $v1, 0x5000
    ctx->pc = 0x7c11b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20480 << 16));
    // 0x7c11bc: 0x3c023000  lui         $v0, 0x3000
    ctx->pc = 0x7c11bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12288 << 16));
    // 0x7c11c0: 0xc31825  or          $v1, $a2, $v1
    ctx->pc = 0x7c11c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
    // 0x7c11c4: 0xac850004  sw          $a1, 0x4($a0)
    ctx->pc = 0x7c11c4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 5));
    // 0x7c11c8: 0xc23025  or          $a2, $a2, $v0
    ctx->pc = 0x7c11c8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
    // 0x7c11cc: 0xac83000c  sw          $v1, 0xC($a0)
    ctx->pc = 0x7c11ccu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 3));
    // 0x7c11d0: 0xac860000  sw          $a2, 0x0($a0)
    ctx->pc = 0x7c11d0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 6));
    // 0x7c11d4: 0x24820010  addiu       $v0, $a0, 0x10
    ctx->pc = 0x7c11d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x7c11d8: 0x3e00008  jr          $ra
    ctx->pc = 0x7C11D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C11DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C11D8u;
        // 0x7c11dc: 0xac800008  sw          $zero, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C11D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C11E0u;
}
