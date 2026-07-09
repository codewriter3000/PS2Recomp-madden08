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

// Function: sub_006D17A8
// Address: 0x6d17a8 - 0x6d17c0
void sub_006D17A8_0x6d17a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006D17A8_0x6d17a8");
#endif

    ctx->pc = 0x6d17a8u;

    // 0x6d17a8: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6d17a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6d17ac: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x6d17acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x6d17b0: 0x8ca3a280  lw          $v1, -0x5D80($a1)
    ctx->pc = 0x6d17b0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x8EA280u));
    // 0x6d17b4: 0x3e00008  jr          $ra
    ctx->pc = 0x6D17B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D17B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D17B4u;
        // 0x6d17b8: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D17B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D17BCu;
    // 0x6d17bc: 0x0  nop
    ctx->pc = 0x6d17bcu;
    // NOP
}
