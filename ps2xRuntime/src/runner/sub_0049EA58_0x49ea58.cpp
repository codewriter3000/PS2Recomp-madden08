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

// Function: sub_0049EA58
// Address: 0x49ea58 - 0x49ea68
void sub_0049EA58_0x49ea58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0049EA58_0x49ea58");
#endif

    ctx->pc = 0x49ea58u;

    // 0x49ea58: 0xa7848adc  sh          $a0, -0x7524($gp)
    ctx->pc = 0x49ea58u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294937308), (uint16_t)GPR_U32(ctx, 4));
    // 0x49ea5c: 0x3e00008  jr          $ra
    ctx->pc = 0x49EA5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x49EA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49EA5Cu;
        // 0x49ea60: 0xa7858ade  sh          $a1, -0x7522($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 4294937310), (uint16_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49EA5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49EA64u;
    // 0x49ea64: 0x0  nop
    ctx->pc = 0x49ea64u;
    // NOP
}
