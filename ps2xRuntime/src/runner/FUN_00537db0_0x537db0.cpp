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

// Function: FUN_00537db0
// Address: 0x537db0 - 0x537dc8
void FUN_00537db0_0x537db0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00537db0_0x537db0");
#endif

    ctx->pc = 0x537db0u;

    // 0x537db0: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x537db0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x537db4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x537DB4u;
    {
        const bool branch_taken_0x537db4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x537DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x537DB4u;
        // 0x537db8: 0xe48c0310  swc1        $f12, 0x310($a0) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 784), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x537db4) {
            ctx->pc = 0x537DC0u;
            goto label_537dc0;
        }
    }
    ctx->pc = 0x537DBCu;
    // 0x537dbc: 0xe44c0018  swc1        $f12, 0x18($v0)
    ctx->pc = 0x537dbcu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 24), bits); }
label_537dc0:
    // 0x537dc0: 0x3e00008  jr          $ra
    ctx->pc = 0x537DC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x537DC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x537DC8u;
}
