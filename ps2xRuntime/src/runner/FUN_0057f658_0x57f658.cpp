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

// Function: FUN_0057f658
// Address: 0x57f658 - 0x57f668
void FUN_0057f658_0x57f658(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0057f658_0x57f658");
#endif

    ctx->pc = 0x57f658u;

    // 0x57f658: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x57f658u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x57f65c: 0xad060004  sw          $a2, 0x4($t0)
    ctx->pc = 0x57f65cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 4), GPR_U32(ctx, 6));
    // 0x57f660: 0x3e00008  jr          $ra
    ctx->pc = 0x57F660u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57F664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57F660u;
        // 0x57f664: 0xa1020015  sb          $v0, 0x15($t0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 8), 21), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57F660u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57F668u;
}
