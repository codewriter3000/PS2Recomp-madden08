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

// Function: sub_003D1F38
// Address: 0x3d1f38 - 0x3d1f58
void sub_003D1F38_0x3d1f38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003D1F38_0x3d1f38");
#endif

    ctx->pc = 0x3d1f38u;

    // 0x3d1f38: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x3d1f38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x3d1f3c: 0x8c62ddc8  lw          $v0, -0x2238($v1)
    ctx->pc = 0x3d1f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x88DDC8u));
    // 0x3d1f40: 0x18400002  blez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x3D1F40u;
    {
        const bool branch_taken_0x3d1f40 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x3D1F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1F40u;
        // 0x3d1f44: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d1f40) {
            ctx->pc = 0x3D1F4Cu;
            goto label_3d1f4c;
        }
    }
    ctx->pc = 0x3D1F48u;
    // 0x3d1f48: 0xac62ddc8  sw          $v0, -0x2238($v1)
    ctx->pc = 0x3d1f48u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294958536), GPR_U32(ctx, 2));
label_3d1f4c:
    // 0x3d1f4c: 0x3e00008  jr          $ra
    ctx->pc = 0x3D1F4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D1F4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D1F54u;
    // 0x3d1f54: 0x0  nop
    ctx->pc = 0x3d1f54u;
    // NOP
}
