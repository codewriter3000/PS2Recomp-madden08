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

// Function: sub_0038BA48
// Address: 0x38ba48 - 0x38ba60
void sub_0038BA48_0x38ba48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0038BA48_0x38ba48");
#endif

    ctx->pc = 0x38ba48u;

    // 0x38ba48: 0x8c82002c  lw          $v0, 0x2C($a0)
    ctx->pc = 0x38ba48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x38ba4c: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x38ba4cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x38ba50: 0x8c830030  lw          $v1, 0x30($a0)
    ctx->pc = 0x38ba50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x38ba54: 0x3e00008  jr          $ra
    ctx->pc = 0x38BA54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38BA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38BA54u;
        // 0x38ba58: 0xacc30000  sw          $v1, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38BA54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38BA5Cu;
    // 0x38ba5c: 0x0  nop
    ctx->pc = 0x38ba5cu;
    // NOP
}
