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

// Function: sub_00619D30
// Address: 0x619d30 - 0x619d48
void sub_00619D30_0x619d30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00619D30_0x619d30");
#endif

    ctx->pc = 0x619d30u;

    // 0x619d30: 0x8f839c8c  lw          $v1, -0x6374($gp)
    ctx->pc = 0x619d30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941836)));
    // 0x619d34: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x619d34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x619d38: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x619d38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x619d3c: 0x3e00008  jr          $ra
    ctx->pc = 0x619D3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x619D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x619D3Cu;
        // 0x619d40: 0xac620004  sw          $v0, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x619D3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x619D44u;
    // 0x619d44: 0x0  nop
    ctx->pc = 0x619d44u;
    // NOP
}
