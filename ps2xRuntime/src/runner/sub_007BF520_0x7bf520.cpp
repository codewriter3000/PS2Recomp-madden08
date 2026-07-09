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

// Function: sub_007BF520
// Address: 0x7bf520 - 0x7bf530
void sub_007BF520_0x7bf520(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007BF520_0x7bf520");
#endif

    ctx->pc = 0x7bf520u;

    // 0x7bf520: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7bf520u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x7bf524: 0x3e00008  jr          $ra
    ctx->pc = 0x7BF524u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BF528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BF524u;
        // 0x7bf528: 0xac447db0  sw          $a0, 0x7DB0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 32176), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BF524u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BF52Cu;
    // 0x7bf52c: 0x0  nop
    ctx->pc = 0x7bf52cu;
    // NOP
}
