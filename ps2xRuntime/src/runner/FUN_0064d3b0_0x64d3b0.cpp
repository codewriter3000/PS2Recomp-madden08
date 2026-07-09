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

// Function: FUN_0064d3b0
// Address: 0x64d3b0 - 0x64d3c8
void FUN_0064d3b0_0x64d3b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0064d3b0_0x64d3b0");
#endif

    ctx->pc = 0x64d3b0u;

    // 0x64d3b0: 0xaf80a064  sw          $zero, -0x5F9C($gp)
    ctx->pc = 0x64d3b0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942820), GPR_U32(ctx, 0));
    // 0x64d3b4: 0xaf80a068  sw          $zero, -0x5F98($gp)
    ctx->pc = 0x64d3b4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942824), GPR_U32(ctx, 0));
    // 0x64d3b8: 0xaf80a06c  sw          $zero, -0x5F94($gp)
    ctx->pc = 0x64d3b8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942828), GPR_U32(ctx, 0));
    // 0x64d3bc: 0xaf80a070  sw          $zero, -0x5F90($gp)
    ctx->pc = 0x64d3bcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942832), GPR_U32(ctx, 0));
    // 0x64d3c0: 0x3e00008  jr          $ra
    ctx->pc = 0x64D3C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x64D3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64D3C0u;
        // 0x64d3c4: 0xaf80a074  sw          $zero, -0x5F8C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942836), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x64D3C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x64D3C8u;
}
