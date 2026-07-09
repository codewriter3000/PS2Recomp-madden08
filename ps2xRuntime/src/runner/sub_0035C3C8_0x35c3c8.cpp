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

// Function: sub_0035C3C8
// Address: 0x35c3c8 - 0x35c3e0
void sub_0035C3C8_0x35c3c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0035C3C8_0x35c3c8");
#endif

    ctx->pc = 0x35c3c8u;

    // 0x35c3c8: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x35c3c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    // 0x35c3cc: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x35c3ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x35c3d0: 0x8c640030  lw          $a0, 0x30($v1)
    ctx->pc = 0x35c3d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x35c3d4: 0x3e00008  jr          $ra
    ctx->pc = 0x35C3D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35C3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C3D4u;
        // 0x35c3d8: 0x8c8200a8  lw          $v0, 0xA8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 168)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35C3D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35C3DCu;
    // 0x35c3dc: 0x0  nop
    ctx->pc = 0x35c3dcu;
    // NOP
}
