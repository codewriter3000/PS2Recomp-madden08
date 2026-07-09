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

// Function: FUN_00484680
// Address: 0x484680 - 0x4846a0
void FUN_00484680_0x484680(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00484680_0x484680");
#endif

    switch (ctx->pc) {
        case 0x484690u: goto label_484690;
        default: break;
    }

    ctx->pc = 0x484680u;

    // 0x484680: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x484680u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x484684: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x484684u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x484688: 0xc14930e  jal         func_524C38
    ctx->pc = 0x484688u;
    SET_GPR_U32(ctx, 31, 0x484690u);
    ctx->pc = 0x524C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x524C38u, 0x484688u, 0x484690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x484690u;
label_484690:
    // 0x484690: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x484690u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x484694: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x484694u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x484698: 0x3e00008  jr          $ra
    ctx->pc = 0x484698u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48469Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484698u;
        // 0x48469c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x484698u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4846A0u;
}
