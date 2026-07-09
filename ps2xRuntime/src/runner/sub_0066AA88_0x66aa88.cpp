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

// Function: sub_0066AA88
// Address: 0x66aa88 - 0x66aa98
void sub_0066AA88_0x66aa88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0066AA88_0x66aa88");
#endif

    ctx->pc = 0x66aa88u;

    // 0x66aa88: 0xaf80a400  sw          $zero, -0x5C00($gp)
    ctx->pc = 0x66aa88u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943744), GPR_U32(ctx, 0));
    // 0x66aa8c: 0x3e00008  jr          $ra
    ctx->pc = 0x66AA8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66AA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66AA8Cu;
        // 0x66aa90: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66AA8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66AA94u;
    // 0x66aa94: 0x0  nop
    ctx->pc = 0x66aa94u;
    // NOP
}
