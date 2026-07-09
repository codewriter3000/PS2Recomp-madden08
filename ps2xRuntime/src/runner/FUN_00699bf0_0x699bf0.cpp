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

// Function: FUN_00699bf0
// Address: 0x699bf0 - 0x699c08
void FUN_00699bf0_0x699bf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00699bf0_0x699bf0");
#endif

    ctx->pc = 0x699bf0u;

    // 0x699bf0: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x699bf0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x699bf4: 0xac202944  sw          $zero, 0x2944($at)
    ctx->pc = 0x699bf4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912944u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912944u, _value); } while (0);
    // 0x699bf8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x699bf8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x699bfc: 0xac20293c  sw          $zero, 0x293C($at)
    ctx->pc = 0x699bfcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x91293Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x91293Cu, _value); } while (0);
    // 0x699c00: 0x3e00008  jr          $ra
    ctx->pc = 0x699C00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x699C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x699C00u;
        // 0x699c04: 0xa780b210  sh          $zero, -0x4DF0($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 4294947344), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x699C00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x699C08u;
}
