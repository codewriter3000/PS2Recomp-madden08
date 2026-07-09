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

// Function: FUN_00594258
// Address: 0x594258 - 0x594270
void FUN_00594258_0x594258(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00594258_0x594258");
#endif

    ctx->pc = 0x594258u;

    // 0x594258: 0x8f8296e0  lw          $v0, -0x6920($gp)
    ctx->pc = 0x594258u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940384)));
    // 0x59425c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x59425Cu;
    {
        const bool branch_taken_0x59425c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x594260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59425Cu;
        // 0x594260: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x59425c) {
            ctx->pc = 0x594268u;
            goto label_594268;
        }
    }
    ctx->pc = 0x594264u;
    // 0x594264: 0xa0440004  sb          $a0, 0x4($v0)
    ctx->pc = 0x594264u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4), (uint8_t)GPR_U32(ctx, 4));
label_594268:
    // 0x594268: 0x3e00008  jr          $ra
    ctx->pc = 0x594268u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x594268u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x594270u;
}
