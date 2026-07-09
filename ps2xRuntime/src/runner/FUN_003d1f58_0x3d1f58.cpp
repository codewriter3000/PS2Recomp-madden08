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

// Function: FUN_003d1f58
// Address: 0x3d1f58 - 0x3d1f78
void FUN_003d1f58_0x3d1f58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003d1f58_0x3d1f58");
#endif

    ctx->pc = 0x3d1f58u;

    // 0x3d1f58: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x3d1f58u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
    // 0x3d1f5c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x3d1f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x3d1f60: 0x8c83ddc8  lw          $v1, -0x2238($a0)
    ctx->pc = 0x3d1f60u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x88DDC8u));
    // 0x3d1f64: 0x2442ddd0  addiu       $v0, $v0, -0x2230
    ctx->pc = 0x3d1f64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958544));
    // 0x3d1f68: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x3d1f68u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x3d1f6c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3d1f6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x3d1f70: 0x3e00008  jr          $ra
    ctx->pc = 0x3D1F70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D1F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1F70u;
        // 0x3d1f74: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D1F70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D1F78u;
}
