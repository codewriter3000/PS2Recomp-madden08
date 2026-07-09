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

// Function: FUN_0048e050
// Address: 0x48e050 - 0x48e068
void FUN_0048e050_0x48e050(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0048e050_0x48e050");
#endif

    ctx->pc = 0x48e050u;

    // 0x48e050: 0x8f8289e4  lw          $v0, -0x761C($gp)
    ctx->pc = 0x48e050u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937060)));
    // 0x48e054: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x48E054u;
    {
        const bool branch_taken_0x48e054 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x48E058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48E054u;
        // 0x48e058: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x48e054) {
            ctx->pc = 0x48E060u;
            goto label_48e060;
        }
    }
    ctx->pc = 0x48E05Cu;
    // 0x48e05c: 0xa044001e  sb          $a0, 0x1E($v0)
    ctx->pc = 0x48e05cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 30), (uint8_t)GPR_U32(ctx, 4));
label_48e060:
    // 0x48e060: 0x3e00008  jr          $ra
    ctx->pc = 0x48E060u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48E060u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48E068u;
}
