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

// Function: sub_003389B0
// Address: 0x3389b0 - 0x3389c0
void sub_003389B0_0x3389b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003389B0_0x3389b0");
#endif

    ctx->pc = 0x3389b0u;

    // 0x3389b0: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x3389b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x3389b4: 0x3e00008  jr          $ra
    ctx->pc = 0x3389B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3389B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3389B4u;
        // 0x3389b8: 0xac450f50  sw          $a1, 0xF50($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 3920), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3389B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3389BCu;
    // 0x3389bc: 0x0  nop
    ctx->pc = 0x3389bcu;
    // NOP
}
