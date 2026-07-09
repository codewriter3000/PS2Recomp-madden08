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

// Function: sub_00557D80
// Address: 0x557d80 - 0x557d90
void sub_00557D80_0x557d80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00557D80_0x557d80");
#endif

    ctx->pc = 0x557d80u;

    // 0x557d80: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x557d80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x557d84: 0x3e00008  jr          $ra
    ctx->pc = 0x557D84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x557D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x557D84u;
        // 0x557d88: 0xa044cddf  sb          $a0, -0x3221($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 4294954463), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x557D84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x557D8Cu;
    // 0x557d8c: 0x0  nop
    ctx->pc = 0x557d8cu;
    // NOP
}
