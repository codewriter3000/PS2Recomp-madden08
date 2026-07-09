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

// Function: sub_00698EB8
// Address: 0x698eb8 - 0x698ec8
void sub_00698EB8_0x698eb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00698EB8_0x698eb8");
#endif

    ctx->pc = 0x698eb8u;

    // 0x698eb8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x698eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x698ebc: 0x3e00008  jr          $ra
    ctx->pc = 0x698EBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x698EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x698EBCu;
        // 0x698ec0: 0xa382b1cd  sb          $v0, -0x4E33($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294947277), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x698EBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x698EC4u;
    // 0x698ec4: 0x0  nop
    ctx->pc = 0x698ec4u;
    // NOP
}
