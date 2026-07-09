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

// Function: FUN_002b5568
// Address: 0x2b5568 - 0x2b5578
void FUN_002b5568_0x2b5568(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b5568_0x2b5568");
#endif

    ctx->pc = 0x2b5568u;

    // 0x2b5568: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x2b5568u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x2b556c: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x2b556cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x2b5570: 0x3e00008  jr          $ra
    ctx->pc = 0x2B5570u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B5574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5570u;
        // 0x2b5574: 0xac626354  sw          $v0, 0x6354($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 25428), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B5570u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B5578u;
}
