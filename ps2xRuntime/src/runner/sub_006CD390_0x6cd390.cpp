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

// Function: sub_006CD390
// Address: 0x6cd390 - 0x6cd3a0
void sub_006CD390_0x6cd390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006CD390_0x6cd390");
#endif

    ctx->pc = 0x6cd390u;

    // 0x6cd390: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x6cd390u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x6cd394: 0x3e00008  jr          $ra
    ctx->pc = 0x6CD394u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CD398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CD394u;
        // 0x6cd398: 0xaf84be78  sw          $a0, -0x4188($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294950520), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CD394u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CD39Cu;
    // 0x6cd39c: 0x0  nop
    ctx->pc = 0x6cd39cu;
    // NOP
}
