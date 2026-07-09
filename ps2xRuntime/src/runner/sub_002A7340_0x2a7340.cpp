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

// Function: sub_002A7340
// Address: 0x2a7340 - 0x2a7358
void sub_002A7340_0x2a7340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A7340_0x2a7340");
#endif

    ctx->pc = 0x2a7340u;

    // 0x2a7340: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2a7340u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a7344: 0xaf84ff74  sw          $a0, -0x8C($gp)
    ctx->pc = 0x2a7344u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294967156), GPR_U32(ctx, 4));
    // 0x2a7348: 0xa382ff72  sb          $v0, -0x8E($gp)
    ctx->pc = 0x2a7348u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294967154), (uint8_t)GPR_U32(ctx, 2));
    // 0x2a734c: 0x3e00008  jr          $ra
    ctx->pc = 0x2A734Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A7350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A734Cu;
        // 0x2a7350: 0xaf85ff78  sw          $a1, -0x88($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294967160), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A734Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A7354u;
    // 0x2a7354: 0x0  nop
    ctx->pc = 0x2a7354u;
    // NOP
}
