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

// Function: sub_006F46E0
// Address: 0x6f46e0 - 0x6f46f8
void sub_006F46E0_0x6f46e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006F46E0_0x6f46e0");
#endif

    ctx->pc = 0x6f46e0u;

    // 0x6f46e0: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6f46e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6f46e4: 0x24421f58  addiu       $v0, $v0, 0x1F58
    ctx->pc = 0x6f46e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8024));
    // 0x6f46e8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x6f46e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6f46ec: 0x3e00008  jr          $ra
    ctx->pc = 0x6F46ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F46F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F46ECu;
        // 0x6f46f0: 0x90820000  lbu         $v0, 0x0($a0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F46ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F46F4u;
    // 0x6f46f4: 0x0  nop
    ctx->pc = 0x6f46f4u;
    // NOP
}
