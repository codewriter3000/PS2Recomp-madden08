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

// Function: sub_00818028
// Address: 0x818028 - 0x818040
void sub_00818028_0x818028(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00818028_0x818028");
#endif

    ctx->pc = 0x818028u;

    // 0x818028: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x818028u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x81802c: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x81802cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x818030: 0x8c82003c  lw          $v0, 0x3C($a0)
    ctx->pc = 0x818030u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x818034: 0x3e00008  jr          $ra
    ctx->pc = 0x818034u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x818038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x818034u;
        // 0x818038: 0xfc4600c0  sd          $a2, 0xC0($v0) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 2), 192), GPR_U64(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x818034u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81803Cu;
    // 0x81803c: 0x0  nop
    ctx->pc = 0x81803cu;
    // NOP
}
