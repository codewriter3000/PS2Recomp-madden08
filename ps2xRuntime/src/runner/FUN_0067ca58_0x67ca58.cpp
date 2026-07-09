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

// Function: FUN_0067ca58
// Address: 0x67ca58 - 0x67ca70
void FUN_0067ca58_0x67ca58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0067ca58_0x67ca58");
#endif

    ctx->pc = 0x67ca58u;

    // 0x67ca58: 0xaf84a5e0  sw          $a0, -0x5A20($gp)
    ctx->pc = 0x67ca58u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294944224), GPR_U32(ctx, 4));
    // 0x67ca5c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x67ca5cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67ca60: 0xaf85a5e4  sw          $a1, -0x5A1C($gp)
    ctx->pc = 0x67ca60u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294944228), GPR_U32(ctx, 5));
    // 0x67ca64: 0xaf86a5e8  sw          $a2, -0x5A18($gp)
    ctx->pc = 0x67ca64u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294944232), GPR_U32(ctx, 6));
    // 0x67ca68: 0x3e00008  jr          $ra
    ctx->pc = 0x67CA68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67CA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67CA68u;
        // 0x67ca6c: 0xaf87a5ec  sw          $a3, -0x5A14($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294944236), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67CA68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67CA70u;
}
