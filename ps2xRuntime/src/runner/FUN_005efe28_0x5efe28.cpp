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

// Function: FUN_005efe28
// Address: 0x5efe28 - 0x5efe44
void FUN_005efe28_0x5efe28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005efe28_0x5efe28");
#endif

    switch (ctx->pc) {
        case 0x5efe38u: goto label_5efe38;
        default: break;
    }

    ctx->pc = 0x5efe28u;

    // 0x5efe28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5efe28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5efe2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5efe2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5efe30: 0xc105f8a  jal         func_417E28
    ctx->pc = 0x5EFE30u;
    SET_GPR_U32(ctx, 31, 0x5EFE38u);
    ctx->pc = 0x417E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417E28u, 0x5EFE30u, 0x5EFE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EFE38u;
label_5efe38:
    // 0x5efe38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5efe38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5efe3c: 0x3e00008  jr          $ra
    ctx->pc = 0x5EFE3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5EFE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EFE3Cu;
        // 0x5efe40: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5EFE3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5EFE44u;
}
