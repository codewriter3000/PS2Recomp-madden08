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

// Function: FUN_00681f40
// Address: 0x681f40 - 0x681f58
void FUN_00681f40_0x681f40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00681f40_0x681f40");
#endif

    ctx->pc = 0x681f40u;

    // 0x681f40: 0x8f82a63c  lw          $v0, -0x59C4($gp)
    ctx->pc = 0x681f40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
    // 0x681f44: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x681F44u;
    {
        const bool branch_taken_0x681f44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x681F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x681F44u;
        // 0x681f48: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x681f44) {
            ctx->pc = 0x681F50u;
            goto label_681f50;
        }
    }
    ctx->pc = 0x681F4Cu;
    // 0x681f4c: 0xa0440045  sb          $a0, 0x45($v0)
    ctx->pc = 0x681f4cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 69), (uint8_t)GPR_U32(ctx, 4));
label_681f50:
    // 0x681f50: 0x3e00008  jr          $ra
    ctx->pc = 0x681F50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x681F50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x681F58u;
}
