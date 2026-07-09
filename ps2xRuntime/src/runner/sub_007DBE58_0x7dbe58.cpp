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

// Function: sub_007DBE58
// Address: 0x7dbe58 - 0x7dbe68
void sub_007DBE58_0x7dbe58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007DBE58_0x7dbe58");
#endif

    ctx->pc = 0x7dbe58u;

    // 0x7dbe58: 0x3c030096  lui         $v1, 0x96
    ctx->pc = 0x7dbe58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
    // 0x7dbe5c: 0x3e00008  jr          $ra
    ctx->pc = 0x7DBE5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DBE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DBE5Cu;
        // 0x7dbe60: 0x906298b9  lbu         $v0, -0x6747($v1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4294940857)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DBE5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DBE64u;
    // 0x7dbe64: 0x0  nop
    ctx->pc = 0x7dbe64u;
    // NOP
}
