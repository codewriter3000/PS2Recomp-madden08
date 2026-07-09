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

// Function: FUN_00242ab8
// Address: 0x242ab8 - 0x242ad8
void FUN_00242ab8_0x242ab8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00242ab8_0x242ab8");
#endif

    switch (ctx->pc) {
        case 0x242ac8u: goto label_242ac8;
        default: break;
    }

    ctx->pc = 0x242ab8u;

    // 0x242ab8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x242ab8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x242abc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x242abcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x242ac0: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x242AC0u;
    SET_GPR_U32(ctx, 31, 0x242AC8u);
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x242AC0u, 0x242AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242AC8u;
label_242ac8:
    // 0x242ac8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x242ac8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x242acc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x242accu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x242ad0: 0x3e00008  jr          $ra
    ctx->pc = 0x242AD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x242AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242AD0u;
        // 0x242ad4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x242AD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x242AD8u;
}
