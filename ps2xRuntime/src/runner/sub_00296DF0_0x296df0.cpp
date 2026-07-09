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

// Function: sub_00296DF0
// Address: 0x296df0 - 0x296e10
void sub_00296DF0_0x296df0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00296DF0_0x296df0");
#endif

    ctx->pc = 0x296df0u;

    // 0x296df0: 0xaf84faac  sw          $a0, -0x554($gp)
    ctx->pc = 0x296df0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965932), GPR_U32(ctx, 4));
    // 0x296df4: 0xaf85fab0  sw          $a1, -0x550($gp)
    ctx->pc = 0x296df4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965936), GPR_U32(ctx, 5));
    // 0x296df8: 0xaf86fab8  sw          $a2, -0x548($gp)
    ctx->pc = 0x296df8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965944), GPR_U32(ctx, 6));
    // 0x296dfc: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x296dfcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x296e00: 0xac27d22c  sw          $a3, -0x2DD4($at)
    ctx->pc = 0x296e00u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x90D22Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x90D22Cu, _value); } while (0);
    // 0x296e04: 0x3e00008  jr          $ra
    ctx->pc = 0x296E04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x296E04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x296E0Cu;
    // 0x296e0c: 0x0  nop
    ctx->pc = 0x296e0cu;
    // NOP
}
