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

// Function: sub_0071FDE0
// Address: 0x71fde0 - 0x71fe00
void sub_0071FDE0_0x71fde0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0071FDE0_0x71fde0");
#endif

    ctx->pc = 0x71fde0u;

    // 0x71fde0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x71fde0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x71fde4: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x71fde4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x71fde8: 0x24448bc0  addiu       $a0, $v0, -0x7440
    ctx->pc = 0x71fde8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937536));
    // 0x71fdec: 0xa0438bc0  sb          $v1, -0x7440($v0)
    ctx->pc = 0x71fdecu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x938BC0u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x938BC0u, _value); } while (0);
    // 0x71fdf0: 0xa0830002  sb          $v1, 0x2($a0)
    ctx->pc = 0x71fdf0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x938BC2u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x938BC2u, _value); } while (0);
    // 0x71fdf4: 0x3e00008  jr          $ra
    ctx->pc = 0x71FDF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x71FDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FDF4u;
        // 0x71fdf8: 0xa0830001  sb          $v1, 0x1($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71FDF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x71FDFCu;
    // 0x71fdfc: 0x0  nop
    ctx->pc = 0x71fdfcu;
    // NOP
}
