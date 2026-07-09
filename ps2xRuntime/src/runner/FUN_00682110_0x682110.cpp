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

// Function: FUN_00682110
// Address: 0x682110 - 0x682128
void FUN_00682110_0x682110(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00682110_0x682110");
#endif

    ctx->pc = 0x682110u;

    // 0x682110: 0x8f82a63c  lw          $v0, -0x59C4($gp)
    ctx->pc = 0x682110u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
    // 0x682114: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x682114u;
    {
        const bool branch_taken_0x682114 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x682118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x682114u;
        // 0x682118: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x682114) {
            ctx->pc = 0x682120u;
            goto label_682120;
        }
    }
    ctx->pc = 0x68211Cu;
    // 0x68211c: 0xa0440066  sb          $a0, 0x66($v0)
    ctx->pc = 0x68211cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 102), (uint8_t)GPR_U32(ctx, 4));
label_682120:
    // 0x682120: 0x3e00008  jr          $ra
    ctx->pc = 0x682120u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x682120u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x682128u;
}
