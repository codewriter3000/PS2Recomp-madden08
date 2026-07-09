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

// Function: FUN_0053f250
// Address: 0x53f250 - 0x53f268
void FUN_0053f250_0x53f250(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0053f250_0x53f250");
#endif

    ctx->pc = 0x53f250u;

    // 0x53f250: 0x8f838e24  lw          $v1, -0x71DC($gp)
    ctx->pc = 0x53f250u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938148)));
    // 0x53f254: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x53F254u;
    {
        const bool branch_taken_0x53f254 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x53F258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53F254u;
        // 0x53f258: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53f254) {
            ctx->pc = 0x53F260u;
            goto label_53f260;
        }
    }
    ctx->pc = 0x53F25Cu;
    // 0x53f25c: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x53f25cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_53f260:
    // 0x53f260: 0x3e00008  jr          $ra
    ctx->pc = 0x53F260u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53F260u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53F268u;
}
