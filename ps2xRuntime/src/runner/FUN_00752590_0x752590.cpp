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

// Function: FUN_00752590
// Address: 0x752590 - 0x7525b0
void FUN_00752590_0x752590(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00752590_0x752590");
#endif

    switch (ctx->pc) {
        case 0x7525a0u: goto label_7525a0;
        default: break;
    }

    ctx->pc = 0x752590u;

    // 0x752590: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x752590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x752594: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x752594u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x752598: 0xc2050f4  jal         func_8143D0
    ctx->pc = 0x752598u;
    SET_GPR_U32(ctx, 31, 0x7525A0u);
    ctx->pc = 0x8143D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8143D0u, 0x752598u, 0x7525A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7525A0u;
label_7525a0:
    // 0x7525a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7525a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7525a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7525a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7525a8: 0x3e00008  jr          $ra
    ctx->pc = 0x7525A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7525ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7525A8u;
        // 0x7525ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7525A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7525B0u;
}
