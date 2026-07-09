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

// Function: sub_007CAEB8
// Address: 0x7caeb8 - 0x7caed0
void sub_007CAEB8_0x7caeb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007CAEB8_0x7caeb8");
#endif

    ctx->pc = 0x7caeb8u;

    // 0x7caeb8: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7caeb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7caebc: 0x3e00008  jr          $ra
    ctx->pc = 0x7CAEBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CAEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CAEBCu;
        // 0x7caec0: 0xac4487d0  sw          $a0, -0x7830($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294936528), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CAEBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CAEC4u;
    // 0x7caec4: 0x0  nop
    ctx->pc = 0x7caec4u;
    // NOP
    // 0x7caec8: 0xac440070  sw          $a0, 0x70($v0)
    ctx->pc = 0x7caec8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 112), GPR_U32(ctx, 4));
    // 0x7caecc: 0x0  nop
    ctx->pc = 0x7caeccu;
    // NOP
}
