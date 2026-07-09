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

// Function: FUN_00302c68
// Address: 0x302c68 - 0x302c88
void FUN_00302c68_0x302c68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00302c68_0x302c68");
#endif

    ctx->pc = 0x302c68u;

    // 0x302c68: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x302c68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x302c6c: 0xacc5000c  sw          $a1, 0xC($a2)
    ctx->pc = 0x302c6cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 5));
    // 0x302c70: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x302C70u;
    {
        const bool branch_taken_0x302c70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x302C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302C70u;
        // 0x302c74: 0xacc20008  sw          $v0, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x302c70) {
            ctx->pc = 0x302C7Cu;
            goto label_302c7c;
        }
    }
    ctx->pc = 0x302C78u;
    // 0x302c78: 0xac46000c  sw          $a2, 0xC($v0)
    ctx->pc = 0x302c78u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 6));
label_302c7c:
    // 0x302c7c: 0x8cc2000c  lw          $v0, 0xC($a2)
    ctx->pc = 0x302c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x302c80: 0x3e00008  jr          $ra
    ctx->pc = 0x302C80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x302C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302C80u;
        // 0x302c84: 0xac460008  sw          $a2, 0x8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x302C80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x302C88u;
}
