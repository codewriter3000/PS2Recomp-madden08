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

// Function: FUN_0025f518
// Address: 0x25f518 - 0x25f528
void FUN_0025f518_0x25f518(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0025f518_0x25f518");
#endif

    ctx->pc = 0x25f518u;

    // 0x25f518: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x25f518u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x25f51c: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x25f51cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x25f520: 0x3e00008  jr          $ra
    ctx->pc = 0x25F520u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25F524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F520u;
        // 0x25f524: 0xac625270  sw          $v0, 0x5270($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 21104), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25F520u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25F528u;
}
