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

// Function: sub_006790E8
// Address: 0x6790e8 - 0x6790f8
void sub_006790E8_0x6790e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006790E8_0x6790e8");
#endif

    ctx->pc = 0x6790e8u;

    // 0x6790e8: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x6790e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x6790ec: 0x3e00008  jr          $ra
    ctx->pc = 0x6790ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6790F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6790ECu;
        // 0x6790f0: 0x90623014  lbu         $v0, 0x3014($v1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 12308)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6790ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6790F4u;
    // 0x6790f4: 0x0  nop
    ctx->pc = 0x6790f4u;
    // NOP
}
