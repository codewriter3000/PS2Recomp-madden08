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

// Function: sub_00492398
// Address: 0x492398 - 0x4923b0
void sub_00492398_0x492398(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00492398_0x492398");
#endif

    ctx->pc = 0x492398u;

    // 0x492398: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x492398u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x49239c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x49239cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4923a0: 0xac444e0c  sw          $a0, 0x4E0C($v0)
    ctx->pc = 0x4923a0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x914E0Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x914E0Cu, _value); } while (0);
    // 0x4923a4: 0x3e00008  jr          $ra
    ctx->pc = 0x4923A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4923A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4923A4u;
        // 0x4923a8: 0xa38389fa  sb          $v1, -0x7606($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294937082), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4923A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4923ACu;
    // 0x4923ac: 0x0  nop
    ctx->pc = 0x4923acu;
    // NOP
}
