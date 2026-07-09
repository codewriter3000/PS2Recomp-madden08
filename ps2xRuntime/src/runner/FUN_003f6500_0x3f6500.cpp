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

// Function: FUN_003f6500
// Address: 0x3f6500 - 0x3f6528
void FUN_003f6500_0x3f6500(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003f6500_0x3f6500");
#endif

    ctx->pc = 0x3f6500u;

    // 0x3f6500: 0x8c870000  lw          $a3, 0x0($a0)
    ctx->pc = 0x3f6500u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3f6504: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x3f6504u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f6508: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3f6508u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x3f650c: 0xe33824  and         $a3, $a3, $v1
    ctx->pc = 0x3f650cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & GPR_U64(ctx, 3));
    // 0x3f6510: 0xacc70000  sw          $a3, 0x0($a2)
    ctx->pc = 0x3f6510u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 7));
    // 0x3f6514: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x3f6514u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x3f6518: 0x8ca40004  lw          $a0, 0x4($a1)
    ctx->pc = 0x3f6518u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x3f651c: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x3f651cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x3f6520: 0x3e00008  jr          $ra
    ctx->pc = 0x3F6520u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F6524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F6520u;
        // 0x3f6524: 0xacc30004  sw          $v1, 0x4($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F6520u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F6528u;
}
