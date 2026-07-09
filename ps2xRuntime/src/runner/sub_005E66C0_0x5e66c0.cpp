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

// Function: sub_005E66C0
// Address: 0x5e66c0 - 0x5e66d8
void sub_005E66C0_0x5e66c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005E66C0_0x5e66c0");
#endif

    ctx->pc = 0x5e66c0u;

    // 0x5e66c0: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x5e66c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x5e66c4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x5e66c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5e66c8: 0xa062f164  sb          $v0, -0xE9C($v1)
    ctx->pc = 0x5e66c8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x92F164u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x92F164u, _value); } while (0);
    // 0x5e66cc: 0x3e00008  jr          $ra
    ctx->pc = 0x5E66CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E66D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E66CCu;
        // 0x5e66d0: 0xaf809a2c  sw          $zero, -0x65D4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941228), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E66CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E66D4u;
    // 0x5e66d4: 0x0  nop
    ctx->pc = 0x5e66d4u;
    // NOP
}
