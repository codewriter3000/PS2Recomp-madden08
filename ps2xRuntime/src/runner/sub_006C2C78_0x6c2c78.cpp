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

// Function: sub_006C2C78
// Address: 0x6c2c78 - 0x6c2c90
void sub_006C2C78_0x6c2c78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C2C78_0x6c2c78");
#endif

    ctx->pc = 0x6c2c78u;

    // 0x6c2c78: 0x24020031  addiu       $v0, $zero, 0x31
    ctx->pc = 0x6c2c78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x6c2c7c: 0x24030050  addiu       $v1, $zero, 0x50
    ctx->pc = 0x6c2c7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x6c2c80: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x6c2c80u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x6c2c84: 0x3e00008  jr          $ra
    ctx->pc = 0x6C2C84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C2C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2C84u;
        // 0x6c2c88: 0xacc30000  sw          $v1, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C2C84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C2C8Cu;
    // 0x6c2c8c: 0x0  nop
    ctx->pc = 0x6c2c8cu;
    // NOP
}
