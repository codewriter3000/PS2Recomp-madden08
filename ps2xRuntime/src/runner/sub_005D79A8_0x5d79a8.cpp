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

// Function: sub_005D79A8
// Address: 0x5d79a8 - 0x5d79c0
void sub_005D79A8_0x5d79a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005D79A8_0x5d79a8");
#endif

    ctx->pc = 0x5d79a8u;

    // 0x5d79a8: 0x8f8399b8  lw          $v1, -0x6648($gp)
    ctx->pc = 0x5d79a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941112)));
    // 0x5d79ac: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x5d79acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5d79b0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x5d79b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x5d79b4: 0x3e00008  jr          $ra
    ctx->pc = 0x5D79B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D79B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D79B4u;
        // 0x5d79b8: 0x90620014  lbu         $v0, 0x14($v1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D79B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D79BCu;
    // 0x5d79bc: 0x0  nop
    ctx->pc = 0x5d79bcu;
    // NOP
}
