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

// Function: sub_006B1298
// Address: 0x6b1298 - 0x6b12a8
void sub_006B1298_0x6b1298(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006B1298_0x6b1298");
#endif

    ctx->pc = 0x6b1298u;

    // 0x6b1298: 0x8f83b880  lw          $v1, -0x4780($gp)
    ctx->pc = 0x6b1298u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948992)));
    // 0x6b129c: 0x3e00008  jr          $ra
    ctx->pc = 0x6B129Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B12A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B129Cu;
        // 0x6b12a0: 0x90622407  lbu         $v0, 0x2407($v1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 9223)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B129Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B12A4u;
    // 0x6b12a4: 0x0  nop
    ctx->pc = 0x6b12a4u;
    // NOP
}
