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

// Function: FUN_006df340
// Address: 0x6df340 - 0x6df350
void FUN_006df340_0x6df340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006df340_0x6df340");
#endif

    ctx->pc = 0x6df340u;

    // 0x6df340: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x6df340u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x6df344: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x6df344u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x6df348: 0x3e00008  jr          $ra
    ctx->pc = 0x6DF348u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DF34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DF348u;
        // 0x6df34c: 0xa462d4d4  sh          $v0, -0x2B2C($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 4294956244), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DF348u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DF350u;
}
