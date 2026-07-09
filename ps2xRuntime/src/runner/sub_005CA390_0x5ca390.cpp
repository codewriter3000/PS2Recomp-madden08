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

// Function: sub_005CA390
// Address: 0x5ca390 - 0x5ca3a8
void sub_005CA390_0x5ca390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005CA390_0x5ca390");
#endif

    ctx->pc = 0x5ca390u;

    // 0x5ca390: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x5ca390u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5ca394: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x5ca394u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x5ca398: 0xa0247081  sb          $a0, 0x7081($at)
    ctx->pc = 0x5ca398u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x907081u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x907081u, _value); } while (0);
    // 0x5ca39c: 0x3e00008  jr          $ra
    ctx->pc = 0x5CA39Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5CA3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CA39Cu;
        // 0x5ca3a0: 0xa3849910  sb          $a0, -0x66F0($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294940944), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5CA39Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5CA3A4u;
    // 0x5ca3a4: 0x0  nop
    ctx->pc = 0x5ca3a4u;
    // NOP
}
