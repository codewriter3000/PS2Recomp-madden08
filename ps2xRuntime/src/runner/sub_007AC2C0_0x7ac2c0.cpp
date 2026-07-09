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

// Function: sub_007AC2C0
// Address: 0x7ac2c0 - 0x7ac2d8
void sub_007AC2C0_0x7ac2c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007AC2C0_0x7ac2c0");
#endif

    ctx->pc = 0x7ac2c0u;

    // 0x7ac2c0: 0xa7851a40  sh          $a1, 0x1A40($gp)
    ctx->pc = 0x7ac2c0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 6720), (uint16_t)GPR_U32(ctx, 5));
    // 0x7ac2c4: 0xa7861a42  sh          $a2, 0x1A42($gp)
    ctx->pc = 0x7ac2c4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 6722), (uint16_t)GPR_U32(ctx, 6));
    // 0x7ac2c8: 0xa7871a44  sh          $a3, 0x1A44($gp)
    ctx->pc = 0x7ac2c8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 6724), (uint16_t)GPR_U32(ctx, 7));
    // 0x7ac2cc: 0x3e00008  jr          $ra
    ctx->pc = 0x7AC2CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AC2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AC2CCu;
        // 0x7ac2d0: 0xaf841a48  sw          $a0, 0x1A48($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 6728), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AC2CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AC2D4u;
    // 0x7ac2d4: 0x0  nop
    ctx->pc = 0x7ac2d4u;
    // NOP
}
