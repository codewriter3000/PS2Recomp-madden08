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

// Function: sub_007EDE70
// Address: 0x7ede70 - 0x7ede90
void sub_007EDE70_0x7ede70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007EDE70_0x7ede70");
#endif

    ctx->pc = 0x7ede70u;

    // 0x7ede70: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7ede70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7ede74: 0xaf805a2c  sw          $zero, 0x5A2C($gp)
    ctx->pc = 0x7ede74u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23084), GPR_U32(ctx, 0));
    // 0x7ede78: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7ede78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x7ede7c: 0xaf805a28  sw          $zero, 0x5A28($gp)
    ctx->pc = 0x7ede7cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23080), GPR_U32(ctx, 0));
    // 0x7ede80: 0xaf825a24  sw          $v0, 0x5A24($gp)
    ctx->pc = 0x7ede80u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23076), GPR_U32(ctx, 2));
    // 0x7ede84: 0x3e00008  jr          $ra
    ctx->pc = 0x7EDE84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7EDE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EDE84u;
        // 0x7ede88: 0xaf825a20  sw          $v0, 0x5A20($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 23072), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EDE84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7EDE8Cu;
    // 0x7ede8c: 0x0  nop
    ctx->pc = 0x7ede8cu;
    // NOP
}
