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

// Function: sub_007A63E8
// Address: 0x7a63e8 - 0x7a6400
void sub_007A63E8_0x7a63e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A63E8_0x7a63e8");
#endif

    ctx->pc = 0x7a63e8u;

    // 0x7a63e8: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x7a63e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x7a63ec: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x7a63ecu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x7a63f0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x7a63f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x7a63f4: 0x3e00008  jr          $ra
    ctx->pc = 0x7A63F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A63F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A63F4u;
        // 0x7a63f8: 0x8c620004  lw          $v0, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A63F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A63FCu;
    // 0x7a63fc: 0x0  nop
    ctx->pc = 0x7a63fcu;
    // NOP
}
