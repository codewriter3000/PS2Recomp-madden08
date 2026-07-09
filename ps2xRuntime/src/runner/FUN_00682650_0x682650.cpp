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

// Function: FUN_00682650
// Address: 0x682650 - 0x682670
void FUN_00682650_0x682650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00682650_0x682650");
#endif

    switch (ctx->pc) {
        case 0x682660u: goto label_682660;
        default: break;
    }

    ctx->pc = 0x682650u;

    // 0x682650: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x682650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x682654: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x682654u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x682658: 0xc123e7c  jal         func_48F9F0
    ctx->pc = 0x682658u;
    SET_GPR_U32(ctx, 31, 0x682660u);
    ctx->pc = 0x68265Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x682658u;
    // 0x68265c: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F9F0u, 0x682658u, 0x682660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x682660u;
label_682660:
    // 0x682660: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x682660u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x682664: 0xa382a648  sb          $v0, -0x59B8($gp)
    ctx->pc = 0x682664u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294944328), (uint8_t)GPR_U32(ctx, 2));
    // 0x682668: 0x3e00008  jr          $ra
    ctx->pc = 0x682668u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68266Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x682668u;
        // 0x68266c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x682668u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x682670u;
}
