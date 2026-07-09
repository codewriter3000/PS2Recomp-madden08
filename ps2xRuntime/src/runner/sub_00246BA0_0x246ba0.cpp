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

// Function: sub_00246BA0
// Address: 0x246ba0 - 0x246bb8
void sub_00246BA0_0x246ba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00246BA0_0x246ba0");
#endif

    ctx->pc = 0x246ba0u;

    // 0x246ba0: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x246ba0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x246ba4: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x246ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x246ba8: 0x8ca3fba8  lw          $v1, -0x458($a1)
    ctx->pc = 0x246ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x14FBA8u));
    // 0x246bac: 0x3e00008  jr          $ra
    ctx->pc = 0x246BACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x246BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246BACu;
        // 0x246bb0: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x246BACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x246BB4u;
    // 0x246bb4: 0x0  nop
    ctx->pc = 0x246bb4u;
    // NOP
}
