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

// Function: FUN_00693a08
// Address: 0x693a08 - 0x693a28
void FUN_00693a08_0x693a08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00693a08_0x693a08");
#endif

    ctx->pc = 0x693a08u;

    // 0x693a08: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x693a08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x693a0c: 0xaf84b070  sw          $a0, -0x4F90($gp)
    ctx->pc = 0x693a0cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294946928), GPR_U32(ctx, 4));
    // 0x693a10: 0xaf85b074  sw          $a1, -0x4F8C($gp)
    ctx->pc = 0x693a10u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294946932), GPR_U32(ctx, 5));
    // 0x693a14: 0xaf86b078  sw          $a2, -0x4F88($gp)
    ctx->pc = 0x693a14u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294946936), GPR_U32(ctx, 6));
    // 0x693a18: 0xaf87b06c  sw          $a3, -0x4F94($gp)
    ctx->pc = 0x693a18u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294946924), GPR_U32(ctx, 7));
    // 0x693a1c: 0xaf82b060  sw          $v0, -0x4FA0($gp)
    ctx->pc = 0x693a1cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294946912), GPR_U32(ctx, 2));
    // 0x693a20: 0x3e00008  jr          $ra
    ctx->pc = 0x693A20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x693A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x693A20u;
        // 0x693a24: 0xaf80b068  sw          $zero, -0x4F98($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294946920), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x693A20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x693A28u;
}
