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

// Function: sub_0036E220
// Address: 0x36e220 - 0x36e238
void sub_0036E220_0x36e220(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0036E220_0x36e220");
#endif

    ctx->pc = 0x36e220u;

    // 0x36e220: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x36e220u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x36e224: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x36e224u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36e228: 0x2463b560  addiu       $v1, $v1, -0x4AA0
    ctx->pc = 0x36e228u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294948192));
    // 0x36e22c: 0x3e00008  jr          $ra
    ctx->pc = 0x36E22Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36E230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E22Cu;
        // 0x36e230: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36E22Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36E234u;
    // 0x36e234: 0x0  nop
    ctx->pc = 0x36e234u;
    // NOP
}
