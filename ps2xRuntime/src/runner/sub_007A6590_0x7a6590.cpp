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

// Function: sub_007A6590
// Address: 0x7a6590 - 0x7a65a8
void sub_007A6590_0x7a6590(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A6590_0x7a6590");
#endif

    ctx->pc = 0x7a6590u;

    // 0x7a6590: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x7a6590u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x7a6594: 0x52900  sll         $a1, $a1, 4
    ctx->pc = 0x7a6594u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x7a6598: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x7a6598u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x7a659c: 0x3e00008  jr          $ra
    ctx->pc = 0x7A659Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A65A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A659Cu;
        // 0x7a65a0: 0x94620004  lhu         $v0, 0x4($v1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A659Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A65A4u;
    // 0x7a65a4: 0x0  nop
    ctx->pc = 0x7a65a4u;
    // NOP
}
