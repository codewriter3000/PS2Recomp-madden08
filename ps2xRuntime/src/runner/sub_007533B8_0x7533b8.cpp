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

// Function: sub_007533B8
// Address: 0x7533b8 - 0x7533d8
void sub_007533B8_0x7533b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007533B8_0x7533b8");
#endif

    ctx->pc = 0x7533b8u;

    // 0x7533b8: 0xfc800038  sd          $zero, 0x38($a0)
    ctx->pc = 0x7533b8u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 56), GPR_U64(ctx, 0));
    // 0x7533bc: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x7533bcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x7533c0: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x7533c0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x7533c4: 0xa0800028  sb          $zero, 0x28($a0)
    ctx->pc = 0x7533c4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 40), (uint8_t)GPR_U32(ctx, 0));
    // 0x7533c8: 0xac80002c  sw          $zero, 0x2C($a0)
    ctx->pc = 0x7533c8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 0));
    // 0x7533cc: 0x3e00008  jr          $ra
    ctx->pc = 0x7533CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7533D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7533CCu;
        // 0x7533d0: 0xac800030  sw          $zero, 0x30($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 48), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7533CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7533D4u;
    // 0x7533d4: 0x0  nop
    ctx->pc = 0x7533d4u;
    // NOP
}
