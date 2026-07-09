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

// Function: sub_005DB4B0
// Address: 0x5db4b0 - 0x5db4c0
void sub_005DB4B0_0x5db4b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005DB4B0_0x5db4b0");
#endif

    ctx->pc = 0x5db4b0u;

    // 0x5db4b0: 0x8f8399f4  lw          $v1, -0x660C($gp)
    ctx->pc = 0x5db4b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941172)));
    // 0x5db4b4: 0x3e00008  jr          $ra
    ctx->pc = 0x5DB4B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DB4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DB4B4u;
        // 0x5db4b8: 0x90620061  lbu         $v0, 0x61($v1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 97)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DB4B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DB4BCu;
    // 0x5db4bc: 0x0  nop
    ctx->pc = 0x5db4bcu;
    // NOP
}
