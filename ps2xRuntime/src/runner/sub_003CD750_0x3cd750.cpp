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

// Function: sub_003CD750
// Address: 0x3cd750 - 0x3cd768
void sub_003CD750_0x3cd750(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003CD750_0x3cd750");
#endif

    ctx->pc = 0x3cd750u;

    // 0x3cd750: 0x3c037265  lui         $v1, 0x7265
    ctx->pc = 0x3cd750u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)29285 << 16));
    // 0x3cd754: 0x34636372  ori         $v1, $v1, 0x6372
    ctx->pc = 0x3cd754u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)25458);
    // 0x3cd758: 0xa31026  xor         $v0, $a1, $v1
    ctx->pc = 0x3cd758u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) ^ GPR_U64(ctx, 3));
    // 0x3cd75c: 0x3e00008  jr          $ra
    ctx->pc = 0x3CD75Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CD760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD75Cu;
        // 0x3cd760: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CD75Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CD764u;
    // 0x3cd764: 0x0  nop
    ctx->pc = 0x3cd764u;
    // NOP
}
