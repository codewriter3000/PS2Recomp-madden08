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

// Function: sub_00457070
// Address: 0x457070 - 0x457090
void sub_00457070_0x457070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00457070_0x457070");
#endif

    ctx->pc = 0x457070u;

    // 0x457070: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x457070u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x457074: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x457074u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x457078: 0xa040dfe8  sb          $zero, -0x2018($v0)
    ctx->pc = 0x457078u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x88DFE8u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x88DFE8u, _value); } while (0);
    // 0x45707c: 0xa060dff8  sb          $zero, -0x2008($v1)
    ctx->pc = 0x45707cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x88DFF8u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x88DFF8u, _value); } while (0);
    // 0x457080: 0x3e00008  jr          $ra
    ctx->pc = 0x457080u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x457084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457080u;
        // 0x457084: 0xa3802100  sb          $zero, 0x2100($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 8448), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x457080u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x457088u;
    // 0x457088: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x457088u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x45708c: 0x0  nop
    ctx->pc = 0x45708cu;
    // NOP
}
