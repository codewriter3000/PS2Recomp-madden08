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

// Function: sub_007A0580
// Address: 0x7a0580 - 0x7a05a0
void sub_007A0580_0x7a0580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A0580_0x7a0580");
#endif

    ctx->pc = 0x7a0580u;

    // 0x7a0580: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x7a0580u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7a0584: 0xac820004  sw          $v0, 0x4($a0)
    ctx->pc = 0x7a0584u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
    // 0x7a0588: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x7a0588u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x7a058c: 0xac830d5c  sw          $v1, 0xD5C($a0)
    ctx->pc = 0x7a058cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 3420), GPR_U32(ctx, 3));
    // 0x7a0590: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x7a0590u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x7a0594: 0x3e00008  jr          $ra
    ctx->pc = 0x7A0594u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A0598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A0594u;
        // 0x7a0598: 0xac820d44  sw          $v0, 0xD44($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 3396), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A0594u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A059Cu;
    // 0x7a059c: 0x0  nop
    ctx->pc = 0x7a059cu;
    // NOP
}
