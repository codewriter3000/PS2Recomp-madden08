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

// Function: FUN_00345580
// Address: 0x345580 - 0x3455a8
void FUN_00345580_0x345580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00345580_0x345580");
#endif

    ctx->pc = 0x345580u;

    // 0x345580: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x345580u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
    // 0x345584: 0x8ca60000  lw          $a2, 0x0($a1)
    ctx->pc = 0x345584u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x345588: 0x8c823510  lw          $v0, 0x3510($a0)
    ctx->pc = 0x345588u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x893510u));
    // 0x34558c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x34558cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x345590: 0xac460114  sw          $a2, 0x114($v0)
    ctx->pc = 0x345590u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 276), GPR_U32(ctx, 6));
    // 0x345594: 0xac430104  sw          $v1, 0x104($v0)
    ctx->pc = 0x345594u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 260), GPR_U32(ctx, 3));
    // 0x345598: 0xac430110  sw          $v1, 0x110($v0)
    ctx->pc = 0x345598u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 272), GPR_U32(ctx, 3));
    // 0x34559c: 0xac4300fc  sw          $v1, 0xFC($v0)
    ctx->pc = 0x34559cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 252), GPR_U32(ctx, 3));
    // 0x3455a0: 0x3e00008  jr          $ra
    ctx->pc = 0x3455A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3455A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3455A0u;
        // 0x3455a4: 0xac430100  sw          $v1, 0x100($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 256), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3455A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3455A8u;
}
