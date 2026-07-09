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

// Function: sub_007B3250
// Address: 0x7b3250 - 0x7b3268
void sub_007B3250_0x7b3250(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B3250_0x7b3250");
#endif

    ctx->pc = 0x7b3250u;

    // 0x7b3250: 0x8f8258f0  lw          $v0, 0x58F0($gp)
    ctx->pc = 0x7b3250u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22768)));
    // 0x7b3254: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x7b3254u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x7b3258: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x7b3258u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x7b325c: 0x3e00008  jr          $ra
    ctx->pc = 0x7B325Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B3260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B325Cu;
        // 0x7b3260: 0x8c820008  lw          $v0, 0x8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B325Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B3264u;
    // 0x7b3264: 0x0  nop
    ctx->pc = 0x7b3264u;
    // NOP
}
