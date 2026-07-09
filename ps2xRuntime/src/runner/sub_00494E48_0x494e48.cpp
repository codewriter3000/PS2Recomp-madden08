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

// Function: sub_00494E48
// Address: 0x494e48 - 0x494e70
void sub_00494E48_0x494e48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00494E48_0x494e48");
#endif

    ctx->pc = 0x494e48u;

    // 0x494e48: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x494E48u;
    {
        const bool branch_taken_0x494e48 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x494e48) {
            ctx->pc = 0x494E64u;
            goto label_494e64;
        }
    }
    ctx->pc = 0x494E50u;
    // 0x494e50: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x494E50u;
    {
        const bool branch_taken_0x494e50 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x494E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494E50u;
        // 0x494e54: 0x8f828a40  lw          $v0, -0x75C0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937152)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x494e50) {
            ctx->pc = 0x494E64u;
            goto label_494e64;
        }
    }
    ctx->pc = 0x494E58u;
    // 0x494e58: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x494e58u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x494e5c: 0x8f838a44  lw          $v1, -0x75BC($gp)
    ctx->pc = 0x494e5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937156)));
    // 0x494e60: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x494e60u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
label_494e64:
    // 0x494e64: 0x3e00008  jr          $ra
    ctx->pc = 0x494E64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x494E64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x494E6Cu;
    // 0x494e6c: 0x0  nop
    ctx->pc = 0x494e6cu;
    // NOP
}
