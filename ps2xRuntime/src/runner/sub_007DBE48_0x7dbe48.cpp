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

// Function: sub_007DBE48
// Address: 0x7dbe48 - 0x7dbe58
void sub_007DBE48_0x7dbe48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007DBE48_0x7dbe48");
#endif

    ctx->pc = 0x7dbe48u;

    // 0x7dbe48: 0x3c030096  lui         $v1, 0x96
    ctx->pc = 0x7dbe48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
    // 0x7dbe4c: 0x3e00008  jr          $ra
    ctx->pc = 0x7DBE4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DBE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DBE4Cu;
        // 0x7dbe50: 0x906298ba  lbu         $v0, -0x6746($v1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4294940858)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DBE4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DBE54u;
    // 0x7dbe54: 0x0  nop
    ctx->pc = 0x7dbe54u;
    // NOP
}
