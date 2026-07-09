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

// Function: FUN_0041df50
// Address: 0x41df50 - 0x41df7c
void FUN_0041df50_0x41df50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0041df50_0x41df50");
#endif

    switch (ctx->pc) {
        case 0x41df60u: goto label_41df60;
        case 0x41df70u: goto label_41df70;
        default: break;
    }

    ctx->pc = 0x41df50u;

    // 0x41df50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x41df50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x41df54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41df54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41df58: 0xc105e3e  jal         func_4178F8
    ctx->pc = 0x41DF58u;
    SET_GPR_U32(ctx, 31, 0x41DF60u);
    ctx->pc = 0x4178F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4178F8u, 0x41DF58u, 0x41DF60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DF60u;
label_41df60:
    // 0x41df60: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x41DF60u;
    {
        const bool branch_taken_0x41df60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x41DF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41DF60u;
        // 0x41df64: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41df60) {
            ctx->pc = 0x41DF74u;
            goto label_41df74;
        }
    }
    ctx->pc = 0x41DF68u;
    // 0x41df68: 0xc105eb8  jal         func_417AE0
    ctx->pc = 0x41DF68u;
    SET_GPR_U32(ctx, 31, 0x41DF70u);
    ctx->pc = 0x417AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417AE0u, 0x41DF68u, 0x41DF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DF70u;
label_41df70:
    // 0x41df70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41df70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_41df74:
    // 0x41df74: 0x3e00008  jr          $ra
    ctx->pc = 0x41DF74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41DF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41DF74u;
        // 0x41df78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41DF74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41DF7Cu;
}
