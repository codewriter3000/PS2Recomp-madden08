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

// Function: sub_00817C90
// Address: 0x817c90 - 0x817cb0
void sub_00817C90_0x817c90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00817C90_0x817c90");
#endif

    ctx->pc = 0x817c90u;

    // 0x817c90: 0x8c82002c  lw          $v0, 0x2C($a0)
    ctx->pc = 0x817c90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x817c94: 0x8c830030  lw          $v1, 0x30($a0)
    ctx->pc = 0x817c94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x817c98: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x817c98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x817c9c: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x817c9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x817ca0: 0xac82002c  sw          $v0, 0x2C($a0)
    ctx->pc = 0x817ca0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 2));
    // 0x817ca4: 0x3e00008  jr          $ra
    ctx->pc = 0x817CA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x817CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x817CA4u;
        // 0x817ca8: 0xac830030  sw          $v1, 0x30($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 48), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x817CA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x817CACu;
    // 0x817cac: 0x0  nop
    ctx->pc = 0x817cacu;
    // NOP
}
