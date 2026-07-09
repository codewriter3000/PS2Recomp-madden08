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

// Function: sub_00227AC0
// Address: 0x227ac0 - 0x227ad0
void sub_00227AC0_0x227ac0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00227AC0_0x227ac0");
#endif

    ctx->pc = 0x227ac0u;

    // 0x227ac0: 0xa380d9d0  sb          $zero, -0x2630($gp)
    ctx->pc = 0x227ac0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294957520), (uint8_t)GPR_U32(ctx, 0));
    // 0x227ac4: 0x3e00008  jr          $ra
    ctx->pc = 0x227AC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x227AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227AC4u;
        // 0x227ac8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x227AC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x227ACCu;
    // 0x227acc: 0x0  nop
    ctx->pc = 0x227accu;
    // NOP
}
