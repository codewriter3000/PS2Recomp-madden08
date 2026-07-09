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

// Function: FUN_0076ef08
// Address: 0x76ef08 - 0x76ef20
void FUN_0076ef08_0x76ef08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0076ef08_0x76ef08");
#endif

    ctx->pc = 0x76ef08u;

    // 0x76ef08: 0x9382d27c  lbu         $v0, -0x2D84($gp)
    ctx->pc = 0x76ef08u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294955644)));
    // 0x76ef0c: 0xaf80d280  sw          $zero, -0x2D80($gp)
    ctx->pc = 0x76ef0cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294955648), GPR_U32(ctx, 0));
    // 0x76ef10: 0xa382d2a0  sb          $v0, -0x2D60($gp)
    ctx->pc = 0x76ef10u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294955680), (uint8_t)GPR_U32(ctx, 2));
    // 0x76ef14: 0xa380d27a  sb          $zero, -0x2D86($gp)
    ctx->pc = 0x76ef14u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294955642), (uint8_t)GPR_U32(ctx, 0));
    // 0x76ef18: 0x3e00008  jr          $ra
    ctx->pc = 0x76EF18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x76EF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76EF18u;
        // 0x76ef1c: 0xa380d27c  sb          $zero, -0x2D84($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294955644), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76EF18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76EF20u;
}
