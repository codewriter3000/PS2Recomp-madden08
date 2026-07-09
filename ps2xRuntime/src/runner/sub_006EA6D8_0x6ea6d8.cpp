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

// Function: sub_006EA6D8
// Address: 0x6ea6d8 - 0x6ea6f0
void sub_006EA6D8_0x6ea6d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006EA6D8_0x6ea6d8");
#endif

    ctx->pc = 0x6ea6d8u;

    // 0x6ea6d8: 0x8f82c684  lw          $v0, -0x397C($gp)
    ctx->pc = 0x6ea6d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952580)));
    // 0x6ea6dc: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x6ea6dcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6ea6e0: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x6ea6e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6ea6e4: 0x3e00008  jr          $ra
    ctx->pc = 0x6EA6E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6EA6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA6E4u;
        // 0x6ea6e8: 0xac850000  sw          $a1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6EA6E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6EA6ECu;
    // 0x6ea6ec: 0x0  nop
    ctx->pc = 0x6ea6ecu;
    // NOP
}
