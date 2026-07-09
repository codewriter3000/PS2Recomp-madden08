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

// Function: FUN_007e0080
// Address: 0x7e0080 - 0x7e00a0
void FUN_007e0080_0x7e0080(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007e0080_0x7e0080");
#endif

    ctx->pc = 0x7e0080u;

    // 0x7e0080: 0x8f831ea4  lw          $v1, 0x1EA4($gp)
    ctx->pc = 0x7e0080u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7844)));
    // 0x7e0084: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7E0084u;
    {
        const bool branch_taken_0x7e0084 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x7e0084) {
            ctx->pc = 0x7E0098u;
            goto label_7e0098;
        }
    }
    ctx->pc = 0x7E008Cu;
    // 0x7e008c: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x7e008cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x7e0090: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7e0090u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x7e0094: 0xac620020  sw          $v0, 0x20($v1)
    ctx->pc = 0x7e0094u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 2));
label_7e0098:
    // 0x7e0098: 0x3e00008  jr          $ra
    ctx->pc = 0x7E0098u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E0098u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E00A0u;
}
