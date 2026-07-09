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

// Function: sub_007A9F80
// Address: 0x7a9f80 - 0x7a9f98
void sub_007A9F80_0x7a9f80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A9F80_0x7a9f80");
#endif

    ctx->pc = 0x7a9f80u;

    // 0x7a9f80: 0x8f821a20  lw          $v0, 0x1A20($gp)
    ctx->pc = 0x7a9f80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6688)));
    // 0x7a9f84: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x7a9f84u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x7a9f88: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x7a9f88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x7a9f8c: 0x3e00008  jr          $ra
    ctx->pc = 0x7A9F8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A9F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A9F8Cu;
        // 0x7a9f90: 0xac850000  sw          $a1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A9F8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A9F94u;
    // 0x7a9f94: 0x0  nop
    ctx->pc = 0x7a9f94u;
    // NOP
}
