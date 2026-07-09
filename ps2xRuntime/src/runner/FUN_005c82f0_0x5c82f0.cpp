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

// Function: FUN_005c82f0
// Address: 0x5c82f0 - 0x5c8310
void FUN_005c82f0_0x5c82f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005c82f0_0x5c82f0");
#endif

    ctx->pc = 0x5c82f0u;

    // 0x5c82f0: 0x8f839908  lw          $v1, -0x66F8($gp)
    ctx->pc = 0x5c82f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940936)));
    // 0x5c82f4: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x5c82f4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x5c82f8: 0x906201df  lbu         $v0, 0x1DF($v1)
    ctx->pc = 0x5c82f8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 479)));
    // 0x5c82fc: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5C82FCu;
    {
        const bool branch_taken_0x5c82fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C8300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C82FCu;
        // 0x5c8300: 0x42603  sra         $a0, $a0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c82fc) {
            ctx->pc = 0x5C8308u;
            goto label_5c8308;
        }
    }
    ctx->pc = 0x5C8304u;
    // 0x5c8304: 0xa06401de  sb          $a0, 0x1DE($v1)
    ctx->pc = 0x5c8304u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 478), (uint8_t)GPR_U32(ctx, 4));
label_5c8308:
    // 0x5c8308: 0x3e00008  jr          $ra
    ctx->pc = 0x5C8308u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C8308u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C8310u;
}
