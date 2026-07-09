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

// Function: sub_006D5A80
// Address: 0x6d5a80 - 0x6d5a90
void sub_006D5A80_0x6d5a80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006D5A80_0x6d5a80");
#endif

    ctx->pc = 0x6d5a80u;

    // 0x6d5a80: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x6d5a80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x6d5a84: 0x3e00008  jr          $ra
    ctx->pc = 0x6D5A84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D5A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D5A84u;
        // 0x6d5a88: 0x90624a2c  lbu         $v0, 0x4A2C($v1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 18988)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D5A84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D5A8Cu;
    // 0x6d5a8c: 0x0  nop
    ctx->pc = 0x6d5a8cu;
    // NOP
}
