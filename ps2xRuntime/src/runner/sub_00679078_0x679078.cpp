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

// Function: sub_00679078
// Address: 0x679078 - 0x679090
void sub_00679078_0x679078(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00679078_0x679078");
#endif

    ctx->pc = 0x679078u;

    // 0x679078: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x679078u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x67907c: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x67907cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x679080: 0xa0623014  sb          $v0, 0x3014($v1)
    ctx->pc = 0x679080u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x933014u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x933014u, _value); } while (0);
    // 0x679084: 0x3e00008  jr          $ra
    ctx->pc = 0x679084u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x679088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x679084u;
        // 0x679088: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x679084u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67908Cu;
    // 0x67908c: 0x0  nop
    ctx->pc = 0x67908cu;
    // NOP
}
