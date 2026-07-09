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

// Function: sub_0022E6C0
// Address: 0x22e6c0 - 0x22e6d8
void sub_0022E6C0_0x22e6c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022E6C0_0x22e6c0");
#endif

    ctx->pc = 0x22e6c0u;

    // 0x22e6c0: 0x8f84dbb8  lw          $a0, -0x2448($gp)
    ctx->pc = 0x22e6c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958008)));
    // 0x22e6c4: 0x24030023  addiu       $v1, $zero, 0x23
    ctx->pc = 0x22e6c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x22e6c8: 0x24020021  addiu       $v0, $zero, 0x21
    ctx->pc = 0x22e6c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x22e6cc: 0x3e00008  jr          $ra
    ctx->pc = 0x22E6CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22E6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E6CCu;
        // 0x22e6d0: 0x64100b  movn        $v0, $v1, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E6CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22E6D4u;
    // 0x22e6d4: 0x0  nop
    ctx->pc = 0x22e6d4u;
    // NOP
}
