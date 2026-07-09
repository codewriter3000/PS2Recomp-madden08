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

// Function: FUN_0035eb28
// Address: 0x35eb28 - 0x35eb44
void FUN_0035eb28_0x35eb28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0035eb28_0x35eb28");
#endif

    switch (ctx->pc) {
        case 0x35eb38u: goto label_35eb38;
        default: break;
    }

    ctx->pc = 0x35eb28u;

    // 0x35eb28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x35eb28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x35eb2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35eb2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x35eb30: 0xc116f22  jal         func_45BC88
    ctx->pc = 0x35EB30u;
    SET_GPR_U32(ctx, 31, 0x35EB38u);
    ctx->pc = 0x35EB34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35EB30u;
    // 0x35eb34: 0x24840018  addiu       $a0, $a0, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x35EB30u, 0x35EB38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35EB38u;
label_35eb38:
    // 0x35eb38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35eb38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x35eb3c: 0x3e00008  jr          $ra
    ctx->pc = 0x35EB3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35EB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35EB3Cu;
        // 0x35eb40: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35EB3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35EB44u;
}
