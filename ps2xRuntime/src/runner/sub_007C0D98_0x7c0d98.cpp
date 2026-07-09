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

// Function: sub_007C0D98
// Address: 0x7c0d98 - 0x7c0dd0
void sub_007C0D98_0x7c0d98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C0D98_0x7c0d98");
#endif

    switch (ctx->pc) {
        case 0x7c0da8u: goto label_7c0da8;
        default: break;
    }

    ctx->pc = 0x7c0d98u;

    // 0x7c0d98: 0x1080000a  beqz        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x7C0D98u;
    {
        const bool branch_taken_0x7c0d98 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c0d98) {
            ctx->pc = 0x7C0DC4u;
            goto label_7c0dc4;
        }
    }
    ctx->pc = 0x7C0DA0u;
    // 0x7c0da0: 0x8c820028  lw          $v0, 0x28($a0)
    ctx->pc = 0x7c0da0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x7c0da4: 0x0  nop
    ctx->pc = 0x7c0da4u;
    // NOP
label_7c0da8:
    // 0x7c0da8: 0xac820030  sw          $v0, 0x30($a0)
    ctx->pc = 0x7c0da8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 48), GPR_U32(ctx, 2));
    // 0x7c0dac: 0x8c840034  lw          $a0, 0x34($a0)
    ctx->pc = 0x7c0dacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x7c0db0: 0x0  nop
    ctx->pc = 0x7c0db0u;
    // NOP
    // 0x7c0db4: 0x0  nop
    ctx->pc = 0x7c0db4u;
    // NOP
    // 0x7c0db8: 0x0  nop
    ctx->pc = 0x7c0db8u;
    // NOP
    // 0x7c0dbc: 0x5480fffa  bnel        $a0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7C0DBCu;
    {
        const bool branch_taken_0x7c0dbc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x7c0dbc) {
            ctx->pc = 0x7C0DC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C0DBCu;
            // 0x7c0dc0: 0x8c820028  lw          $v0, 0x28($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C0DA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c0da8;
        }
    }
    ctx->pc = 0x7C0DC4u;
label_7c0dc4:
    // 0x7c0dc4: 0x3e00008  jr          $ra
    ctx->pc = 0x7C0DC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C0DC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C0DCCu;
    // 0x7c0dcc: 0x0  nop
    ctx->pc = 0x7c0dccu;
    // NOP
}
