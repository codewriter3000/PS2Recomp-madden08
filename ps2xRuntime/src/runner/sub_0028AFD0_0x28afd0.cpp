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

// Function: sub_0028AFD0
// Address: 0x28afd0 - 0x28afe8
void sub_0028AFD0_0x28afd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0028AFD0_0x28afd0");
#endif

    ctx->pc = 0x28afd0u;

    // 0x28afd0: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x28afd0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x28afd4: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x28afd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x28afd8: 0x8ca37298  lw          $v1, 0x7298($a1)
    ctx->pc = 0x28afd8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x167298u));
    // 0x28afdc: 0x3e00008  jr          $ra
    ctx->pc = 0x28AFDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28AFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28AFDCu;
        // 0x28afe0: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28AFDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28AFE4u;
    // 0x28afe4: 0x0  nop
    ctx->pc = 0x28afe4u;
    // NOP
}
