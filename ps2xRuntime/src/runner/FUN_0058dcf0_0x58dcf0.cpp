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

// Function: FUN_0058dcf0
// Address: 0x58dcf0 - 0x58dd10
void FUN_0058dcf0_0x58dcf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0058dcf0_0x58dcf0");
#endif

    ctx->pc = 0x58dcf0u;

    // 0x58dcf0: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x58dcf0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x58dcf4: 0x27829690  addiu       $v0, $gp, -0x6970
    ctx->pc = 0x58dcf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294940304));
    // 0x58dcf8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x58dcf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x58dcfc: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x58dcfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x58dd00: 0x54800001  bnel        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x58DD00u;
    {
        const bool branch_taken_0x58dd00 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x58dd00) {
            ctx->pc = 0x58DD04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x58DD00u;
            // 0x58dd04: 0xac850014  sw          $a1, 0x14($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x58DD08u;
            goto label_58dd08;
        }
    }
    ctx->pc = 0x58DD08u;
label_58dd08:
    // 0x58dd08: 0x3e00008  jr          $ra
    ctx->pc = 0x58DD08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58DD08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58DD10u;
}
