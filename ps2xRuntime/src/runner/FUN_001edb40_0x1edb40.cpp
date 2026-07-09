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

// Function: FUN_001edb40
// Address: 0x1edb40 - 0x1edb70
void FUN_001edb40_0x1edb40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001edb40_0x1edb40");
#endif

    ctx->pc = 0x1edb40u;

    // 0x1edb40: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x1edb40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x1edb44: 0xac202e1c  sw          $zero, 0x2E1C($at)
    ctx->pc = 0x1edb44u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912E1Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912E1Cu, _value); } while (0);
    // 0x1edb48: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x1edb48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x1edb4c: 0xac202e2c  sw          $zero, 0x2E2C($at)
    ctx->pc = 0x1edb4cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912E2Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912E2Cu, _value); } while (0);
    // 0x1edb50: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x1edb50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x1edb54: 0xac202e30  sw          $zero, 0x2E30($at)
    ctx->pc = 0x1edb54u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912E30u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912E30u, _value); } while (0);
    // 0x1edb58: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x1edb58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x1edb5c: 0xac202e20  sw          $zero, 0x2E20($at)
    ctx->pc = 0x1edb5cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912E20u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912E20u, _value); } while (0);
    // 0x1edb60: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x1edb60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x1edb64: 0xac202e24  sw          $zero, 0x2E24($at)
    ctx->pc = 0x1edb64u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912E24u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912E24u, _value); } while (0);
    // 0x1edb68: 0x3e00008  jr          $ra
    ctx->pc = 0x1EDB68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EDB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDB68u;
        // 0x1edb6c: 0xaf8056b8  sw          $zero, 0x56B8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 22200), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EDB68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EDB70u;
}
