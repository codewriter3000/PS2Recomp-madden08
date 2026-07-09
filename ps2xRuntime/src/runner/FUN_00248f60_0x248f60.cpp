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

// Function: FUN_00248f60
// Address: 0x248f60 - 0x248f78
void FUN_00248f60_0x248f60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00248f60_0x248f60");
#endif

    ctx->pc = 0x248f60u;

    // 0x248f60: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x248f60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x248f64: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x248f64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x248f68: 0xaf82e388  sw          $v0, -0x1C78($gp)
    ctx->pc = 0x248f68u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294960008), GPR_U32(ctx, 2));
    // 0x248f6c: 0xaf83e38c  sw          $v1, -0x1C74($gp)
    ctx->pc = 0x248f6cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294960012), GPR_U32(ctx, 3));
    // 0x248f70: 0x3e00008  jr          $ra
    ctx->pc = 0x248F70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x248F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248F70u;
        // 0x248f74: 0xaf80e390  sw          $zero, -0x1C70($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294960016), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x248F70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x248F78u;
}
