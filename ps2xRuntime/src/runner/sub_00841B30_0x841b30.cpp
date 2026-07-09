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

// Function: sub_00841B30
// Address: 0x841b30 - 0x841b48
void sub_00841B30_0x841b30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00841B30_0x841b30");
#endif

    ctx->pc = 0x841b30u;

    // 0x841b30: 0x8f825af4  lw          $v0, 0x5AF4($gp)
    ctx->pc = 0x841b30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23284)));
    // 0x841b34: 0x8f835af0  lw          $v1, 0x5AF0($gp)
    ctx->pc = 0x841b34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23280)));
    // 0x841b38: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x841b38u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x841b3c: 0x3e00008  jr          $ra
    ctx->pc = 0x841B3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x841B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x841B3Cu;
        // 0x841b40: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x841B3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x841B44u;
    // 0x841b44: 0x0  nop
    ctx->pc = 0x841b44u;
    // NOP
}
