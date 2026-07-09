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

// Function: FUN_00751d10
// Address: 0x751d10 - 0x751d30
void FUN_00751d10_0x751d10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00751d10_0x751d10");
#endif

    ctx->pc = 0x751d10u;

    // 0x751d10: 0x8f82cfa0  lw          $v0, -0x3060($gp)
    ctx->pc = 0x751d10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954912)));
    // 0x751d14: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x751d14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x751d18: 0xac202d30  sw          $zero, 0x2D30($at)
    ctx->pc = 0x751d18u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912D30u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912D30u, _value); } while (0);
    // 0x751d1c: 0xaf82cfa4  sw          $v0, -0x305C($gp)
    ctx->pc = 0x751d1cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294954916), GPR_U32(ctx, 2));
    // 0x751d20: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x751d20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x751d24: 0xac202d34  sw          $zero, 0x2D34($at)
    ctx->pc = 0x751d24u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912D34u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912D34u, _value); } while (0);
    // 0x751d28: 0x3e00008  jr          $ra
    ctx->pc = 0x751D28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x751D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x751D28u;
        // 0x751d2c: 0xa38055c8  sb          $zero, 0x55C8($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 21960), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x751D28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x751D30u;
}
