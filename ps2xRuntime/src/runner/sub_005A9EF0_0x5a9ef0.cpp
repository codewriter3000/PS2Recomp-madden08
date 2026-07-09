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

// Function: sub_005A9EF0
// Address: 0x5a9ef0 - 0x5a9f10
void sub_005A9EF0_0x5a9ef0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005A9EF0_0x5a9ef0");
#endif

    ctx->pc = 0x5a9ef0u;

    // 0x5a9ef0: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5a9ef0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5a9ef4: 0x8c632828  lw          $v1, 0x2828($v1)
    ctx->pc = 0x5a9ef4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912828u));
    // 0x5a9ef8: 0x42027  nor         $a0, $zero, $a0
    ctx->pc = 0x5a9ef8u;
    SET_GPR_U64(ctx, 4, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 4)));
    // 0x5a9efc: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x5a9efcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5a9f00: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x5a9f00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x5a9f04: 0x3e00008  jr          $ra
    ctx->pc = 0x5A9F04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A9F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A9F04u;
        // 0x5a9f08: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A9F04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A9F0Cu;
    // 0x5a9f0c: 0x0  nop
    ctx->pc = 0x5a9f0cu;
    // NOP
}
