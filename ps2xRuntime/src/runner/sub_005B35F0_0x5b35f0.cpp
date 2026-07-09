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

// Function: sub_005B35F0
// Address: 0x5b35f0 - 0x5b3608
void sub_005B35F0_0x5b35f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005B35F0_0x5b35f0");
#endif

    ctx->pc = 0x5b35f0u;

    // 0x5b35f0: 0x9082000c  lbu         $v0, 0xC($a0)
    ctx->pc = 0x5b35f0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x5b35f4: 0xa0a20000  sb          $v0, 0x0($a1)
    ctx->pc = 0x5b35f4u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x5b35f8: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x5b35f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x5b35fc: 0x3e00008  jr          $ra
    ctx->pc = 0x5B35FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B3600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B35FCu;
        // 0x5b3600: 0xacc30000  sw          $v1, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B35FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B3604u;
    // 0x5b3604: 0x0  nop
    ctx->pc = 0x5b3604u;
    // NOP
}
