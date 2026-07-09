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

// Function: sub_00492380
// Address: 0x492380 - 0x492398
void sub_00492380_0x492380(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00492380_0x492380");
#endif

    ctx->pc = 0x492380u;

    // 0x492380: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x492380u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x492384: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x492384u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x492388: 0xac444e08  sw          $a0, 0x4E08($v0)
    ctx->pc = 0x492388u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x914E08u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x914E08u, _value); } while (0);
    // 0x49238c: 0x3e00008  jr          $ra
    ctx->pc = 0x49238Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x492390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49238Cu;
        // 0x492390: 0xa38389fa  sb          $v1, -0x7606($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294937082), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49238Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x492394u;
    // 0x492394: 0x0  nop
    ctx->pc = 0x492394u;
    // NOP
}
