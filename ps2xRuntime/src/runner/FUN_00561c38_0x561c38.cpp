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

// Function: FUN_00561c38
// Address: 0x561c38 - 0x561c48
void FUN_00561c38_0x561c38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00561c38_0x561c38");
#endif

    ctx->pc = 0x561c38u;

    // 0x561c38: 0x8f839000  lw          $v1, -0x7000($gp)
    ctx->pc = 0x561c38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
    // 0x561c3c: 0x2402001e  addiu       $v0, $zero, 0x1E
    ctx->pc = 0x561c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x561c40: 0x3e00008  jr          $ra
    ctx->pc = 0x561C40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x561C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x561C40u;
        // 0x561c44: 0xac62014c  sw          $v0, 0x14C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 332), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x561C40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x561C48u;
}
