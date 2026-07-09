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

// Function: FUN_006c0658
// Address: 0x6c0658 - 0x6c0668
void FUN_006c0658_0x6c0658(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006c0658_0x6c0658");
#endif

    ctx->pc = 0x6c0658u;

    // 0x6c0658: 0xaf80ba8c  sw          $zero, -0x4574($gp)
    ctx->pc = 0x6c0658u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294949516), GPR_U32(ctx, 0));
    // 0x6c065c: 0xaf80ba90  sw          $zero, -0x4570($gp)
    ctx->pc = 0x6c065cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294949520), GPR_U32(ctx, 0));
    // 0x6c0660: 0x3e00008  jr          $ra
    ctx->pc = 0x6C0660u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C0664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C0660u;
        // 0x6c0664: 0xa780ba9e  sh          $zero, -0x4562($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 4294949534), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C0660u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C0668u;
}
