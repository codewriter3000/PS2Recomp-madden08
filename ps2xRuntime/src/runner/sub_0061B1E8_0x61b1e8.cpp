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

// Function: sub_0061B1E8
// Address: 0x61b1e8 - 0x61b208
void sub_0061B1E8_0x61b1e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0061B1E8_0x61b1e8");
#endif

    ctx->pc = 0x61b1e8u;

    // 0x61b1e8: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x61b1e8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x61b1ec: 0xa0800014  sb          $zero, 0x14($a0)
    ctx->pc = 0x61b1ecu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 20), (uint8_t)GPR_U32(ctx, 0));
    // 0x61b1f0: 0xa0800015  sb          $zero, 0x15($a0)
    ctx->pc = 0x61b1f0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 21), (uint8_t)GPR_U32(ctx, 0));
    // 0x61b1f4: 0xa0800016  sb          $zero, 0x16($a0)
    ctx->pc = 0x61b1f4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 22), (uint8_t)GPR_U32(ctx, 0));
    // 0x61b1f8: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x61b1f8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x61b1fc: 0x3e00008  jr          $ra
    ctx->pc = 0x61B1FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x61B200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61B1FCu;
        // 0x61b200: 0xac800004  sw          $zero, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61B1FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61B204u;
    // 0x61b204: 0x0  nop
    ctx->pc = 0x61b204u;
    // NOP
}
