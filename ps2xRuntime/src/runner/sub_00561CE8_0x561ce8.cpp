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

// Function: sub_00561CE8
// Address: 0x561ce8 - 0x561cf8
void sub_00561CE8_0x561ce8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00561CE8_0x561ce8");
#endif

    ctx->pc = 0x561ce8u;

    // 0x561ce8: 0x8f839000  lw          $v1, -0x7000($gp)
    ctx->pc = 0x561ce8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
    // 0x561cec: 0x3e00008  jr          $ra
    ctx->pc = 0x561CECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x561CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x561CECu;
        // 0x561cf0: 0x90620160  lbu         $v0, 0x160($v1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 352)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x561CECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x561CF4u;
    // 0x561cf4: 0x0  nop
    ctx->pc = 0x561cf4u;
    // NOP
}
