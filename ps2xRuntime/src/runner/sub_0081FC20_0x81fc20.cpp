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

// Function: sub_0081FC20
// Address: 0x81fc20 - 0x81fc30
void sub_0081FC20_0x81fc20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0081FC20_0x81fc20");
#endif

    ctx->pc = 0x81fc20u;

    // 0x81fc20: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x81fc20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x81fc24: 0x3e00008  jr          $ra
    ctx->pc = 0x81FC24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81FC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81FC24u;
        // 0x81fc28: 0xac40fc60  sw          $zero, -0x3A0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294966368), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81FC24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81FC2Cu;
    // 0x81fc2c: 0x0  nop
    ctx->pc = 0x81fc2cu;
    // NOP
}
