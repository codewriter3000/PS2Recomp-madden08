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

// Function: sub_004143B0
// Address: 0x4143b0 - 0x4143d0
void sub_004143B0_0x4143b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004143B0_0x4143b0");
#endif

    ctx->pc = 0x4143b0u;

    // 0x4143b0: 0x8f8209b8  lw          $v0, 0x9B8($gp)
    ctx->pc = 0x4143b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2488)));
    // 0x4143b4: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x4143b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x4143b8: 0x8c84e12c  lw          $a0, -0x1ED4($a0)
    ctx->pc = 0x4143b8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x90E12Cu));
    // 0x4143bc: 0x384300ff  xori        $v1, $v0, 0xFF
    ctx->pc = 0x4143bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)255);
    // 0x4143c0: 0x3e00008  jr          $ra
    ctx->pc = 0x4143C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4143C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4143C0u;
        // 0x4143c4: 0x83100a  movz        $v0, $a0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4143C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4143C8u;
    // 0x4143c8: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x4143c8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
    // 0x4143cc: 0x0  nop
    ctx->pc = 0x4143ccu;
    // NOP
}
