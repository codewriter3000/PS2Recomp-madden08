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

// Function: sub_00714EF0
// Address: 0x714ef0 - 0x714f00
void sub_00714EF0_0x714ef0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00714EF0_0x714ef0");
#endif

    ctx->pc = 0x714ef0u;

    // 0x714ef0: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x714ef0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x714ef4: 0x3e00008  jr          $ra
    ctx->pc = 0x714EF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x714EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714EF4u;
        // 0x714ef8: 0x90628796  lbu         $v0, -0x786A($v1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4294936470)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x714EF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x714EFCu;
    // 0x714efc: 0x0  nop
    ctx->pc = 0x714efcu;
    // NOP
}
