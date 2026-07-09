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

// Function: FUN_0077f810
// Address: 0x77f810 - 0x77f828
void FUN_0077f810_0x77f810(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0077f810_0x77f810");
#endif

    ctx->pc = 0x77f810u;

    // 0x77f810: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x77f810u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x77f814: 0x9062edb0  lbu         $v0, -0x1250($v1)
    ctx->pc = 0x77f814u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x93EDB0u));
    // 0x77f818: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x77F818u;
    {
        const bool branch_taken_0x77f818 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x77f818) {
            ctx->pc = 0x77F81Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x77F818u;
            // 0x77f81c: 0xa060edb0  sb          $zero, -0x1250($v1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 3), 4294962608), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x77F820u;
            goto label_77f820;
        }
    }
    ctx->pc = 0x77F820u;
label_77f820:
    // 0x77f820: 0x3e00008  jr          $ra
    ctx->pc = 0x77F820u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x77F820u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x77F828u;
}
