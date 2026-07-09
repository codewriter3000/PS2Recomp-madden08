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

// Function: FUN_0067ca40
// Address: 0x67ca40 - 0x67ca58
void FUN_0067ca40_0x67ca40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0067ca40_0x67ca40");
#endif

    ctx->pc = 0x67ca40u;

    // 0x67ca40: 0xaf80a5e0  sw          $zero, -0x5A20($gp)
    ctx->pc = 0x67ca40u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294944224), GPR_U32(ctx, 0));
    // 0x67ca44: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x67ca44u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67ca48: 0xaf80a5e4  sw          $zero, -0x5A1C($gp)
    ctx->pc = 0x67ca48u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294944228), GPR_U32(ctx, 0));
    // 0x67ca4c: 0xaf80a5e8  sw          $zero, -0x5A18($gp)
    ctx->pc = 0x67ca4cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294944232), GPR_U32(ctx, 0));
    // 0x67ca50: 0x3e00008  jr          $ra
    ctx->pc = 0x67CA50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67CA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67CA50u;
        // 0x67ca54: 0xaf80a5ec  sw          $zero, -0x5A14($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294944236), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67CA50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67CA58u;
}
