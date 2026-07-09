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

// Function: FUN_006ff9e8
// Address: 0x6ff9e8 - 0x6ff9f8
void FUN_006ff9e8_0x6ff9e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006ff9e8_0x6ff9e8");
#endif

    ctx->pc = 0x6ff9e8u;

    // 0x6ff9e8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6ff9e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6ff9ec: 0xac202adc  sw          $zero, 0x2ADC($at)
    ctx->pc = 0x6ff9ecu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912ADCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912ADCu, _value); } while (0);
    // 0x6ff9f0: 0x3e00008  jr          $ra
    ctx->pc = 0x6FF9F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FF9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FF9F0u;
        // 0x6ff9f4: 0xaf805370  sw          $zero, 0x5370($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 21360), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FF9F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FF9F8u;
}
