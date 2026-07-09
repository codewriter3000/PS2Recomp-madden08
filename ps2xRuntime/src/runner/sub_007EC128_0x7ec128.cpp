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

// Function: sub_007EC128
// Address: 0x7ec128 - 0x7ec140
void sub_007EC128_0x7ec128(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007EC128_0x7ec128");
#endif

    ctx->pc = 0x7ec128u;

    // 0x7ec128: 0x27821f80  addiu       $v0, $gp, 0x1F80
    ctx->pc = 0x7ec128u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 8064));
    // 0x7ec12c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x7ec12cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x7ec130: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x7ec130u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x7ec134: 0x3e00008  jr          $ra
    ctx->pc = 0x7EC134u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7EC138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EC134u;
        // 0x7ec138: 0x8c820000  lw          $v0, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EC134u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7EC13Cu;
    // 0x7ec13c: 0x0  nop
    ctx->pc = 0x7ec13cu;
    // NOP
}
