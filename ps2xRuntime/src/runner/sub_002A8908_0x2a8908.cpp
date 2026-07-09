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

// Function: sub_002A8908
// Address: 0x2a8908 - 0x2a8920
void sub_002A8908_0x2a8908(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A8908_0x2a8908");
#endif

    ctx->pc = 0x2a8908u;

    // 0x2a8908: 0x9384ffdd  lbu         $a0, -0x23($gp)
    ctx->pc = 0x2a8908u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294967261)));
    // 0x2a890c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2a890cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2a8910: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2a8910u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a8914: 0x3e00008  jr          $ra
    ctx->pc = 0x2A8914u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A8918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A8914u;
        // 0x2a8918: 0x64100a  movz        $v0, $v1, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A8914u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A891Cu;
    // 0x2a891c: 0x0  nop
    ctx->pc = 0x2a891cu;
    // NOP
}
