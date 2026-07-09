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

// Function: sub_007B3EF0
// Address: 0x7b3ef0 - 0x7b3f10
void sub_007B3EF0_0x7b3ef0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B3EF0_0x7b3ef0");
#endif

    ctx->pc = 0x7b3ef0u;

    // 0x7b3ef0: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x7b3ef0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x7b3ef4: 0xac850018  sw          $a1, 0x18($a0)
    ctx->pc = 0x7b3ef4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 5));
    // 0x7b3ef8: 0xaca3000c  sw          $v1, 0xC($a1)
    ctx->pc = 0x7b3ef8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 3));
    // 0x7b3efc: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x7b3efcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x7b3f00: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x7b3f00u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x7b3f04: 0x3e00008  jr          $ra
    ctx->pc = 0x7B3F04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B3F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3F04u;
        // 0x7b3f08: 0xac650008  sw          $a1, 0x8($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B3F04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B3F0Cu;
    // 0x7b3f0c: 0x0  nop
    ctx->pc = 0x7b3f0cu;
    // NOP
}
