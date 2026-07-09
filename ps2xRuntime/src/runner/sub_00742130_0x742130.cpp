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

// Function: sub_00742130
// Address: 0x742130 - 0x742148
void sub_00742130_0x742130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00742130_0x742130");
#endif

    ctx->pc = 0x742130u;

    // 0x742130: 0x8f82cd6c  lw          $v0, -0x3294($gp)
    ctx->pc = 0x742130u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954348)));
    // 0x742134: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x742134u;
    {
        const bool branch_taken_0x742134 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x742134) {
            ctx->pc = 0x742138u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x742134u;
            // 0x742138: 0xac40000c  sw          $zero, 0xC($v0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x74213Cu;
            goto label_74213c;
        }
    }
    ctx->pc = 0x74213Cu;
label_74213c:
    // 0x74213c: 0x3e00008  jr          $ra
    ctx->pc = 0x74213Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74213Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x742144u;
    // 0x742144: 0x0  nop
    ctx->pc = 0x742144u;
    // NOP
}
