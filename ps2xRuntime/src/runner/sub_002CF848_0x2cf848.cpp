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

// Function: sub_002CF848
// Address: 0x2cf848 - 0x2cf868
void sub_002CF848_0x2cf848(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002CF848_0x2cf848");
#endif

    ctx->pc = 0x2cf848u;

    // 0x2cf848: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2cf848u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x2cf84c: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x2cf84cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2cf850: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x2cf850u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2cf854: 0xac83435c  sw          $v1, 0x435C($a0)
    ctx->pc = 0x2cf854u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 17244), GPR_U32(ctx, 3));
    // 0x2cf858: 0xac804364  sw          $zero, 0x4364($a0)
    ctx->pc = 0x2cf858u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 17252), GPR_U32(ctx, 0));
    // 0x2cf85c: 0x3e00008  jr          $ra
    ctx->pc = 0x2CF85Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CF860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF85Cu;
        // 0x2cf860: 0xac804340  sw          $zero, 0x4340($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 17216), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CF85Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CF864u;
    // 0x2cf864: 0x0  nop
    ctx->pc = 0x2cf864u;
    // NOP
}
