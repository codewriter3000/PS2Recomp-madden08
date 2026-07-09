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

// Function: FUN_005bf720
// Address: 0x5bf720 - 0x5bf73c
void FUN_005bf720_0x5bf720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005bf720_0x5bf720");
#endif

    switch (ctx->pc) {
        case 0x5bf730u: goto label_5bf730;
        default: break;
    }

    ctx->pc = 0x5bf720u;

    // 0x5bf720: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5bf720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5bf724: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5bf724u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5bf728: 0xc175758  jal         func_5D5D60
    ctx->pc = 0x5BF728u;
    SET_GPR_U32(ctx, 31, 0x5BF730u);
    ctx->pc = 0x5BF72Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BF728u;
    // 0x5bf72c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5D60u, 0x5BF728u, 0x5BF730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BF730u;
label_5bf730:
    // 0x5bf730: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5bf730u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5bf734: 0x3e00008  jr          $ra
    ctx->pc = 0x5BF734u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5BF738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BF734u;
        // 0x5bf738: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5BF734u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5BF73Cu;
}
