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

// Function: sub_005E0B08
// Address: 0x5e0b08 - 0x5e0b18
void sub_005E0B08_0x5e0b08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005E0B08_0x5e0b08");
#endif

    ctx->pc = 0x5e0b08u;

    // 0x5e0b08: 0x8f839a24  lw          $v1, -0x65DC($gp)
    ctx->pc = 0x5e0b08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941220)));
    // 0x5e0b0c: 0x3e00008  jr          $ra
    ctx->pc = 0x5E0B0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E0B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E0B0Cu;
        // 0x5e0b10: 0x906200a4  lbu         $v0, 0xA4($v1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 164)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E0B0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E0B14u;
    // 0x5e0b14: 0x0  nop
    ctx->pc = 0x5e0b14u;
    // NOP
}
