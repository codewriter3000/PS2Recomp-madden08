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

// Function: FUN_005c6a38
// Address: 0x5c6a38 - 0x5c6a50
void FUN_005c6a38_0x5c6a38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005c6a38_0x5c6a38");
#endif

    ctx->pc = 0x5c6a38u;

    // 0x5c6a38: 0x8f8398f8  lw          $v1, -0x6708($gp)
    ctx->pc = 0x5c6a38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940920)));
    // 0x5c6a3c: 0x90620103  lbu         $v0, 0x103($v1)
    ctx->pc = 0x5c6a3cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 259)));
    // 0x5c6a40: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x5C6A40u;
    {
        const bool branch_taken_0x5c6a40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5c6a40) {
            ctx->pc = 0x5C6A44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C6A40u;
            // 0x5c6a44: 0xa0600103  sb          $zero, 0x103($v1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 3), 259), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C6A48u;
            goto label_5c6a48;
        }
    }
    ctx->pc = 0x5C6A48u;
label_5c6a48:
    // 0x5c6a48: 0x3e00008  jr          $ra
    ctx->pc = 0x5C6A48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C6A48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C6A50u;
}
