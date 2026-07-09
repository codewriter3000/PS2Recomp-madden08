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

// Function: sub_006814B0
// Address: 0x6814b0 - 0x6814c0
void sub_006814B0_0x6814b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006814B0_0x6814b0");
#endif

    ctx->pc = 0x6814b0u;

    // 0x6814b0: 0x8f83a63c  lw          $v1, -0x59C4($gp)
    ctx->pc = 0x6814b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
    // 0x6814b4: 0x3e00008  jr          $ra
    ctx->pc = 0x6814B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6814B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6814B4u;
        // 0x6814b8: 0x90620062  lbu         $v0, 0x62($v1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 98)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6814B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6814BCu;
    // 0x6814bc: 0x0  nop
    ctx->pc = 0x6814bcu;
    // NOP
}
