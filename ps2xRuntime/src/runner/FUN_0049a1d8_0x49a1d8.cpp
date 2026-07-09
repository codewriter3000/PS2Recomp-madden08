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

// Function: FUN_0049a1d8
// Address: 0x49a1d8 - 0x49a1f8
void FUN_0049a1d8_0x49a1d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0049a1d8_0x49a1d8");
#endif

    ctx->pc = 0x49a1d8u;

    // 0x49a1d8: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x49a1d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x49a1dc: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x49a1dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x49a1e0: 0xac2261dc  sw          $v0, 0x61DC($at)
    ctx->pc = 0x49a1e0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x9061DCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9061DCu, _value); } while (0);
    // 0x49a1e4: 0xaf828a60  sw          $v0, -0x75A0($gp)
    ctx->pc = 0x49a1e4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937184), GPR_U32(ctx, 2));
    // 0x49a1e8: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x49a1e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x49a1ec: 0xac2261d4  sw          $v0, 0x61D4($at)
    ctx->pc = 0x49a1ecu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x9061D4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9061D4u, _value); } while (0);
    // 0x49a1f0: 0x3e00008  jr          $ra
    ctx->pc = 0x49A1F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x49A1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49A1F0u;
        // 0x49a1f4: 0xaf828a68  sw          $v0, -0x7598($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294937192), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49A1F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49A1F8u;
}
