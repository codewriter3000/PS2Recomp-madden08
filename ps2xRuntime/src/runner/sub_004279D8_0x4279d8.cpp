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

// Function: sub_004279D8
// Address: 0x4279d8 - 0x4279e8
void sub_004279D8_0x4279d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004279D8_0x4279d8");
#endif

    ctx->pc = 0x4279d8u;

    // 0x4279d8: 0x93820b8f  lbu         $v0, 0xB8F($gp)
    ctx->pc = 0x4279d8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 2959)));
    // 0x4279dc: 0x3e00008  jr          $ra
    ctx->pc = 0x4279DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4279E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4279DCu;
        // 0x4279e0: 0xa3800b8f  sb          $zero, 0xB8F($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 2959), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4279DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4279E4u;
    // 0x4279e4: 0x0  nop
    ctx->pc = 0x4279e4u;
    // NOP
}
