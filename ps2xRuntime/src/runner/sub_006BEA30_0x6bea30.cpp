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

// Function: sub_006BEA30
// Address: 0x6bea30 - 0x6bea48
void sub_006BEA30_0x6bea30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006BEA30_0x6bea30");
#endif

    ctx->pc = 0x6bea30u;

    // 0x6bea30: 0x8f84ba58  lw          $a0, -0x45A8($gp)
    ctx->pc = 0x6bea30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949464)));
    // 0x6bea34: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x6bea34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x6bea38: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x6bea38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6bea3c: 0x3e00008  jr          $ra
    ctx->pc = 0x6BEA3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6BEA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BEA3Cu;
        // 0x6bea40: 0x64100b  movn        $v0, $v1, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6BEA3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6BEA44u;
    // 0x6bea44: 0x0  nop
    ctx->pc = 0x6bea44u;
    // NOP
}
