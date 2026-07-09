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

// Function: sub_003DAA60
// Address: 0x3daa60 - 0x3daa78
void sub_003DAA60_0x3daa60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003DAA60_0x3daa60");
#endif

    ctx->pc = 0x3daa60u;

    // 0x3daa60: 0x10a00002  beqz        $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x3DAA60u;
    {
        const bool branch_taken_0x3daa60 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DAA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DAA60u;
        // 0x3daa64: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3daa60) {
            ctx->pc = 0x3DAA6Cu;
            goto label_3daa6c;
        }
    }
    ctx->pc = 0x3DAA68u;
    // 0x3daa68: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x3daa68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3daa6c:
    // 0x3daa6c: 0x3e00008  jr          $ra
    ctx->pc = 0x3DAA6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DAA6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DAA74u;
    // 0x3daa74: 0x0  nop
    ctx->pc = 0x3daa74u;
    // NOP
}
