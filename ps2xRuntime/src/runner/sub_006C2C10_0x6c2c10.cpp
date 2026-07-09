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

// Function: sub_006C2C10
// Address: 0x6c2c10 - 0x6c2c28
void sub_006C2C10_0x6c2c10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C2C10_0x6c2c10");
#endif

    ctx->pc = 0x6c2c10u;

    // 0x6c2c10: 0x24020051  addiu       $v0, $zero, 0x51
    ctx->pc = 0x6c2c10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
    // 0x6c2c14: 0x24030070  addiu       $v1, $zero, 0x70
    ctx->pc = 0x6c2c14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x6c2c18: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x6c2c18u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x6c2c1c: 0x3e00008  jr          $ra
    ctx->pc = 0x6C2C1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C2C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2C1Cu;
        // 0x6c2c20: 0xacc30000  sw          $v1, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C2C1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C2C24u;
    // 0x6c2c24: 0x0  nop
    ctx->pc = 0x6c2c24u;
    // NOP
}
