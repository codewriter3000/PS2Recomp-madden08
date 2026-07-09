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

// Function: FUN_00748410
// Address: 0x748410 - 0x748428
void FUN_00748410_0x748410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00748410_0x748410");
#endif

    ctx->pc = 0x748410u;

    // 0x748410: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x748410u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x748414: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x748414u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x748418: 0x2463afa0  addiu       $v1, $v1, -0x5060
    ctx->pc = 0x748418u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946720));
    // 0x74841c: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x74841cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x748420: 0x3e00008  jr          $ra
    ctx->pc = 0x748420u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x748424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748420u;
        // 0x748424: 0xaf84cdac  sw          $a0, -0x3254($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294954412), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x748420u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x748428u;
}
