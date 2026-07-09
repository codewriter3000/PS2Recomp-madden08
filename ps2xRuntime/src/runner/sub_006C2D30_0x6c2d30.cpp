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

// Function: sub_006C2D30
// Address: 0x6c2d30 - 0x6c2d48
void sub_006C2D30_0x6c2d30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C2D30_0x6c2d30");
#endif

    ctx->pc = 0x6c2d30u;

    // 0x6c2d30: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6c2d30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6c2d34: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x6c2d34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x6c2d38: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x6c2d38u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x6c2d3c: 0x3e00008  jr          $ra
    ctx->pc = 0x6C2D3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C2D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2D3Cu;
        // 0x6c2d40: 0xacc30000  sw          $v1, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C2D3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C2D44u;
    // 0x6c2d44: 0x0  nop
    ctx->pc = 0x6c2d44u;
    // NOP
}
