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

// Function: sub_007B3F10
// Address: 0x7b3f10 - 0x7b3f30
void sub_007B3F10_0x7b3f10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B3F10_0x7b3f10");
#endif

    ctx->pc = 0x7b3f10u;

    // 0x7b3f10: 0x8c83001c  lw          $v1, 0x1C($a0)
    ctx->pc = 0x7b3f10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x7b3f14: 0xac85001c  sw          $a1, 0x1C($a0)
    ctx->pc = 0x7b3f14u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 5));
    // 0x7b3f18: 0xaca0000c  sw          $zero, 0xC($a1)
    ctx->pc = 0x7b3f18u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 0));
    // 0x7b3f1c: 0x8c82001c  lw          $v0, 0x1C($a0)
    ctx->pc = 0x7b3f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x7b3f20: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x7b3f20u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x7b3f24: 0x3e00008  jr          $ra
    ctx->pc = 0x7B3F24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B3F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3F24u;
        // 0x7b3f28: 0xac65000c  sw          $a1, 0xC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B3F24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B3F2Cu;
    // 0x7b3f2c: 0x0  nop
    ctx->pc = 0x7b3f2cu;
    // NOP
}
