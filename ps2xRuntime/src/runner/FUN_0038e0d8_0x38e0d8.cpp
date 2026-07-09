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

// Function: FUN_0038e0d8
// Address: 0x38e0d8 - 0x38e100
void FUN_0038e0d8_0x38e0d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0038e0d8_0x38e0d8");
#endif

    ctx->pc = 0x38e0d8u;

    // 0x38e0d8: 0x8c83002c  lw          $v1, 0x2C($a0)
    ctx->pc = 0x38e0d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x38e0dc: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x38e0dcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x38e0e0: 0x8c860028  lw          $a2, 0x28($a0)
    ctx->pc = 0x38e0e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x38e0e4: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x38e0e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x38e0e8: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x38e0e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x38e0ec: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x38e0ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x38e0f0: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x38e0f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x38e0f4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x38e0f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x38e0f8: 0x3e00008  jr          $ra
    ctx->pc = 0x38E0F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38E0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E0F8u;
        // 0x38e0fc: 0x8c620014  lw          $v0, 0x14($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38E0F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38E100u;
}
