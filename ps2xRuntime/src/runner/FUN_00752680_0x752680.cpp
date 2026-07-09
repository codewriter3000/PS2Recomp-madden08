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

// Function: FUN_00752680
// Address: 0x752680 - 0x7526a0
void FUN_00752680_0x752680(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00752680_0x752680");
#endif

    switch (ctx->pc) {
        case 0x752690u: goto label_752690;
        default: break;
    }

    ctx->pc = 0x752680u;

    // 0x752680: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x752680u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x752684: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x752684u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x752688: 0xc1eda9c  jal         func_7B6A70
    ctx->pc = 0x752688u;
    SET_GPR_U32(ctx, 31, 0x752690u);
    ctx->pc = 0x7B6A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B6A70u, 0x752688u, 0x752690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752690u;
label_752690:
    // 0x752690: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x752690u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x752694: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x752694u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x752698: 0x3e00008  jr          $ra
    ctx->pc = 0x752698u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x75269Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752698u;
        // 0x75269c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x752698u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7526A0u;
}
