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

// Function: sub_007EC110
// Address: 0x7ec110 - 0x7ec128
void sub_007EC110_0x7ec110(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007EC110_0x7ec110");
#endif

    ctx->pc = 0x7ec110u;

    // 0x7ec110: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x7ec110u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x7ec114: 0x27821f80  addiu       $v0, $gp, 0x1F80
    ctx->pc = 0x7ec114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 8064));
    // 0x7ec118: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x7ec118u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x7ec11c: 0x3e00008  jr          $ra
    ctx->pc = 0x7EC11Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7EC120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EC11Cu;
        // 0x7ec120: 0xac850000  sw          $a1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EC11Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7EC124u;
    // 0x7ec124: 0x0  nop
    ctx->pc = 0x7ec124u;
    // NOP
}
