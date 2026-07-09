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

// Function: FUN_003b28f8
// Address: 0x3b28f8 - 0x3b2918
void FUN_003b28f8_0x3b28f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b28f8_0x3b28f8");
#endif

    switch (ctx->pc) {
        case 0x3b290cu: goto label_3b290c;
        default: break;
    }

    ctx->pc = 0x3b28f8u;

    // 0x3b28f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b28f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b28fc: 0x8f8243a0  lw          $v0, 0x43A0($gp)
    ctx->pc = 0x3b28fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17312)));
    // 0x3b2900: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b2900u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3b2904: 0xc0ec240  jal         func_3B0900
    ctx->pc = 0x3B2904u;
    SET_GPR_U32(ctx, 31, 0x3B290Cu);
    ctx->pc = 0x3B2908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B2904u;
    // 0x3b2908: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B0900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B0900u, 0x3B2904u, 0x3B290Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B290Cu;
label_3b290c:
    // 0x3b290c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b290cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b2910: 0x3e00008  jr          $ra
    ctx->pc = 0x3B2910u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B2914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2910u;
        // 0x3b2914: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B2910u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B2918u;
}
